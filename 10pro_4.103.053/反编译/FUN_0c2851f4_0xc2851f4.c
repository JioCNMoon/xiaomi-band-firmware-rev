// FUN_0c2851f4 @ 0xc2851f4  (thumb)

int * FUN_0c2851f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_r6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  byte bStack_108;
  byte bStack_107;
  byte bStack_106;
  byte bStack_105;
  byte bStack_104;
  byte bStack_103;
  byte bStack_102;
  byte bStack_101;
  byte bStack_100;
  byte bStack_ff;
  byte bStack_fe;
  byte bStack_fd;
  byte bStack_fc;
  byte bStack_fb;
  byte bStack_fa;
  byte bStack_f9;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [108];
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_2 == 0) {
    param_1 = FUN_0ca3dfe4(0x2cbe654c,0xcc,0);
LAB_0c285252:
    piVar1 = (int *)FUN_0ca3dfe4(0x2cbe654c,0xcd,param_1);
  }
  else {
    unaff_r6 = param_1;
    if (param_1 == 0) goto LAB_0c285252;
    piVar1 = (int *)ps_record_2(1,0x18);
    unaff_r4 = piVar1;
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_0ca57fd4(0x100);
      piVar1[1] = iVar2;
      if (iVar2 != 0) {
        FUN_0ca4ecfc(iVar2,param_2,0x100);
        *piVar1 = param_1;
        FUN_0c284a90(piVar1,piVar1[1]);
        FUN_0ca4ecfc(piVar1[1],param_2,0x100);
        FUN_0c284468(param_1,piVar1 + 2);
        return piVar1;
      }
      goto LAB_0c285266;
    }
  }
  FUN_0ca3dfe4(0x2cbe654c,0xd0,piVar1);
LAB_0c285266:
  uVar10 = FUN_0ca3dfe4(0x2cbe654c,0xd2);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  *(int **)(iVar4 + 0x54) = unaff_r4;
  piStack_3c = unaff_r4;
  iStack_38 = param_2;
  iStack_34 = unaff_r6;
  puStack_30 = &uStack_18;
  func_0x0c596e18(auStack_d8,0,0x30);
  uVar3 = func_0x0c5975d8(iVar4);
  FUN_0c200b68(iVar4,uVar3,&bStack_108);
  uStack_f4 = CONCAT13(*(undefined1 *)((bStack_105 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_105 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_106 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_106 >> 4) + 0x2cd93d68))));
  uStack_f0 = CONCAT13(*(undefined1 *)((bStack_103 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_103 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_104 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_104 >> 4) + 0x2cd93d68))));
  uStack_ec = CONCAT13(*(undefined1 *)((bStack_101 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_101 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_102 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_102 >> 4) + 0x2cd93d68))));
  uStack_e8 = CONCAT13(*(undefined1 *)((bStack_ff & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_ff >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_100 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_100 >> 4) + 0x2cd93d68))));
  uStack_e4 = CONCAT13(*(undefined1 *)((bStack_fd & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_fd >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_fe & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_fe >> 4) + 0x2cd93d68))));
  uStack_e0 = CONCAT13(*(undefined1 *)((bStack_fb & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_fb >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_fc & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_fc >> 4) + 0x2cd93d68))));
  uStack_dc = CONCAT13(*(undefined1 *)((bStack_f9 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_f9 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_fa & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_fa >> 4) + 0x2cd93d68))));
  uStack_f8 = CONCAT13(*(undefined1 *)((bStack_107 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_107 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_108 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_108 >> 4) + 0x2cd93d68))));
  if (iVar2 != 0) {
    puVar5 = *(undefined1 **)(iVar2 + 0xc);
    while (puVar5 != (undefined1 *)0x0) {
      iVar4 = FUN_0ca4e820(&uStack_f8,puVar5);
      if (iVar4 < 0) {
        puVar5 = *(undefined1 **)(puVar5 + 0x40);
      }
      else {
        if (iVar4 == 0) {
          if (puVar5[0x28] == '\0') {
            return (int *)0x0;
          }
          uVar7 = *(uint *)(puVar5 + 0x30);
          iVar6 = *(int *)(puVar5 + 0x34);
          uVar10 = FUN_0ca4fa14();
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          bVar9 = uVar7 < (uint)uVar10;
          if (((int)((iVar6 - iVar4) - (uint)bVar9) < 0 ==
               (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar9))) &&
             (iVar4 = FUN_0ca29d0c(*(undefined4 *)(puVar5 + 0x24),auStack_a8), -1 < iVar4)) {
            return *(int **)(puVar5 + 0x24);
          }
          iVar6 = *(int *)(iVar2 + 0x10);
          FUN_0ca2a488(*(undefined4 *)(puVar5 + 0x24));
          FUN_0ca57f88(*(undefined4 *)(puVar5 + 0x24));
          *(undefined4 *)(puVar5 + 0x24) = 0;
          FUN_0c284c20(iVar2 + 0xc,puVar5);
          iVar6 = iVar6 + 1;
          *puVar5 = 0;
          iVar8 = iVar6 * 4;
          iVar4 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar2 + 0x14),iVar8);
          *(int *)(iVar2 + 0x14) = iVar4;
          *(undefined1 **)(iVar8 + iVar4 + -4) = puVar5;
          *(int *)(iVar2 + 0x10) = iVar6;
          return (int *)0x0;
        }
        puVar5 = *(undefined1 **)(puVar5 + 0x44);
      }
    }
  }
  return (int *)0x0;
}


