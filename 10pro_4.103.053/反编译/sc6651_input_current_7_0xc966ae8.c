// sc6651_input_current_7 @ 0xc966ae8  (thumb)

undefined4 sc6651_input_current_7(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *unaff_r5;
  int unaff_r6;
  bool bVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cceda24,0xc09,0);
    puVar4 = (undefined4 *)0x0;
    goto LAB_0c966bbe;
  }
  iVar2 = param_3;
  FUN_0c983d1c(0x2ce0e6a4,0x2cceda80,*param_1,*(undefined1 *)(param_1 + 0x1b),param_3);
  puVar4 = param_1 + (uint)*(byte *)(param_1 + 0x1b) * -0x1c;
  if (*(byte *)(param_1 + 0x1b) == 0) {
    if (param_3 == 0xa6c) {
      unaff_r6 = *(int *)(param_4 + 4);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced57c,unaff_r6,0xa6c,iVar2);
      if (unaff_r6 != puVar4[0x47]) {
        unaff_r5 = puVar4 + 0x78;
        while( true ) {
          bVar5 = *unaff_r5 == 0x7fffffff;
          if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(unaff_r5), bVar5)) {
            *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
          }
          if (bVar5) break;
LAB_0c966bbe:
          iVar2 = FUN_0ca67ca8(unaff_r5);
          if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
        }
        puVar4[0x47] = unaff_r6;
        puVar4[0x74] = 1;
        puVar4[0x75] = 0;
        *(undefined1 *)((int)puVar4 + 0x123) = 1;
        *(undefined1 *)((int)puVar4 + 0x1f1) = 1;
        ExclusiveAccess(unaff_r5);
        if (*unaff_r5 == (*unaff_r5 & 0x7fffffff)) {
          *unaff_r5 = 0x7fffffff;
        }
        else {
          FUN_0ca67ffc(unaff_r5);
        }
      }
    }
    else {
      if (param_3 != 0xac1) goto LAB_0c966b26;
      iVar3 = *(int *)(param_4 + 4);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(char *)((int)puVar4 + 0x1f2) = (char)iVar3;
      FUN_0c983d1c(0x2ce0e6a4,0x2cced1b8,iVar3,0xac1,iVar2);
    }
    uVar1 = 0;
  }
  else {
LAB_0c966b26:
    uVar1 = 0xffffffe7;
  }
  return uVar1;
}


