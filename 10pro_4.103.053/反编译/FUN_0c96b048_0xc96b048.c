// FUN_0c96b048 @ 0xc96b048  (thumb)

undefined4 FUN_0c96b048(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r6;
  int iVar6;
  char cVar7;
  undefined8 uVar8;
  undefined1 auStack_41 [5];
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  cVar7 = '\0';
  if (param_3 == (int *)0x0) {
    iVar6 = 0xc96b0ef;
    uVar8 = FUN_0ca3dfe4(0x2ccedbc4,0x6f7);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    uStack_28 = 0xe7a2050f;
    *param_4 = (int)uVar8;
    param_4[1] = unaff_r4 >> 1;
    param_4[2] = (int)param_4;
    param_4[3] = -0x185dfaf1;
    param_4[4] = unaff_r6;
    param_4[5] = (int)&uStack_28;
    iStack_24 = unaff_r4;
    if (cVar7 == '\0') {
      auStack_41[0] = (undefined1)uVar8;
      puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
      (**(code **)*puVar2)(puVar2,1);
      FUN_0c96abcc(iRam2011b7a0);
      FUN_0c96ac04(iRam2011b7a0,auStack_41,1);
      puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
      uVar3 = (**(code **)*puVar2)(puVar2,0);
      return uVar3;
    }
  }
  else {
    FUN_0ca61a5c(2,&uStack_28);
    uVar4 = uStack_28 * 0x3e01;
    iVar6 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    param_4 = param_3;
  }
  uVar1 = iStack_20 / 1000;
  uVar5 = uVar4 * 0x3f + uStack_28;
  *param_4 = uVar5 + uVar1;
  *(byte *)((int)param_4 + 0x9f) = *(byte *)((int)param_4 + 0x9f) | 8;
  param_4[1] = iStack_24 +
               (((iVar6 << 6 | uVar4 >> 0x1a) - iVar6) - (uint)(uVar4 * 0x40 < uVar4)) +
               (uint)CARRY4(uVar4 * 0x3f,uStack_28) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
  FUN_0ca6c144(0,param_4 + 6,&UNK_0c96c3ed);
  return 0;
}


