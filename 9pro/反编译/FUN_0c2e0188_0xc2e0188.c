// FUN_0c2e0188 @ 0xc2e0188  (thumb)

void FUN_0c2e0188(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint unaff_r4;
  uint uVar6;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint *puVar7;
  uint *puVar8;
  uint auStack_58 [4];
  undefined4 auStack_48 [2];
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  uint uStack_38;
  uint uStack_24;
  uint uStack_14;
  uint uStack_10;
  
  puVar7 = (uint *)register0x00000054;
  if ((int)unaff_r4 < 0x6e) {
LAB_0c2e01fa:
    param_2 = unaff_r4;
    puVar8 = puVar7;
    if (param_4 < 3) goto LAB_0c2e020a;
    puVar5 = &UNK_0c35da15;
  }
  else {
    if (0x6d < (int)unaff_r4) {
      bVar1 = (unaff_r6 >> 0xf & 1) == 0;
      uVar6 = unaff_r6 >> 0x10;
      if (bVar1 && unaff_r4 < 0x6b) {
        uVar6 = (uint)*(byte *)(*(byte *)(param_1 + param_4) + param_4);
      }
      if ((!bVar1 || unaff_r4 >= 0x6b) || 0x6d < unaff_r4) {
        unaff_r4 = (uint)*(byte *)(uVar6 + param_4);
      }
      if (!SBORROW4(unaff_r4,0x6b)) {
        FUN_0c1c308a(unaff_r7[1],2,0);
        if (unaff_r4 != 0) {
          iVar3 = *(int *)(unaff_r6 + 0x58);
          FUN_0c1baf58(iVar3,0x144,0x50);
          param_5 = 0x68;
          watch_sport_swim_outdoor(iVar3);
          if (0x1df < (short)(((*(short *)(unaff_r8 + 0x1a) + 0x21) - *(short *)(unaff_r8 + 0x16)) +
                             ((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16)) * 2)) {
            param_5 = 0x68;
            watch_sport_swim_outdoor(iVar3);
          }
          uVar2 = *(undefined4 *)(unaff_r6 + 0x54);
          unaff_r7[1] = uVar2;
          FUN_0c1baf58(uVar2,0x144,0x50);
          param_5 = 0xfffffff8;
          watch_sport_swim_outdoor(unaff_r7[1],iVar3,10,0);
        }
        return;
      }
    }
    uStack_10 = (uint)(byte)(&UNK_0c2e03e8)[unaff_r6 >> 0x10];
    puVar7 = auStack_58;
    puVar8 = auStack_58;
    auStack_58[0] = (uint)*(byte *)(param_2 + 0xc);
    unaff_r7 = auStack_48;
    uStack_14 = unaff_r4;
    FUN_0c06b0e8(6,0x2c6e5d0a,0x2c68b4ac,0x2c6e811a);
    unaff_r6 = resource_manager_free_resource(0xb,param_2);
    func_0x0c4349c0(auStack_3c,0);
    puStack_40 = &UNK_0c35d785;
    param_4 = (uint)*(byte *)(param_2 + 0xc);
    unaff_r4 = param_2;
    uStack_38 = param_2;
    uStack_24 = param_2;
    if (param_4 < 5) goto LAB_0c2e01fa;
    if (param_4 != 5) goto LAB_0c2e020a;
    puVar5 = &UNK_0c35e675;
    puVar8 = auStack_58;
  }
  unaff_r7[7] = puVar5;
LAB_0c2e020a:
  uVar6 = param_4 - 3 & 0xff;
  if (uVar6 < 3) {
    uVar2 = *(undefined4 *)(uVar6 * 4 + 0x2c6e80a0);
  }
  else {
    uVar2 = 0;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  *unaff_r7 = uVar2;
  iVar3 = func_0x0c434888();
  unaff_r7[1] = param_2 + 0x18;
  iVar4 = func_0x0c434888(param_2 + 0x18);
  uVar6 = iVar3 + iVar4 + 1U & 0xff;
  iVar3 = -(uVar6 + 7 & 0x1f8);
  FUN_0c068350((undefined1 *)((int)puVar8 + iVar3 + 0x10),uVar6,*unaff_r7,unaff_r7[1]);
  uVar2 = FUN_0c1f1d6c(unaff_r6,0);
  *(undefined4 *)((int)puVar8 + iVar3 + 8) = 2;
  *(undefined4 **)((int)puVar8 + iVar3 + 4) = unaff_r7 + 2;
  *(undefined4 *)((int)puVar8 + iVar3) = 0;
  wrist_wear_status_init(uVar2,5,0,(undefined1 *)((int)puVar8 + iVar3 + 0x10));
  return;
}


