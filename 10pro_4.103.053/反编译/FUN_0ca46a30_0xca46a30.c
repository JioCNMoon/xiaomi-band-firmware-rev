// FUN_0ca46a30 @ 0xca46a30  (thumb)

int FUN_0ca46a30(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined8 uVar7;
  undefined1 auStack_90 [36];
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_38 [32];
  
  if ((param_1 == (int *)0x0) || (unaff_r4 = param_2, param_2 == 0)) {
    iVar4 = FUN_0ca3dfe4(0x2ccfd1fc,0xa0,0);
LAB_0ca46aa0:
    if (iVar4 >> 0x1f != iStack_4c || iVar4 != iStack_50) {
      uVar3 = 0;
      cVar6 = '\0';
      uVar1 = 0x2ccfd1fc;
      iVar4 = iStack_4c;
      do {
        uVar5 = 0xca46abd;
        uVar7 = FUN_0ca3dfe4(uVar1);
        iVar2 = (int)((ulonglong)uVar7 >> 0x20);
        uVar1 = (undefined4)uVar7;
      } while (cVar6 == '\0');
      iStack_6c = unaff_r4;
      iStack_68 = unaff_r5;
      piStack_64 = unaff_r6;
      uStack_5c = uVar5;
      if (iVar2 == 0) {
        puStack_60 = auStack_58;
        FUN_0ca49f88(auStack_90);
      }
      else {
        puStack_60 = auStack_58;
        FUN_0ca49bf8(auStack_90,uVar1,iVar2);
      }
      iVar4 = FUN_0ca4bfd4(auStack_90,uVar3,iVar4);
      return iVar4;
    }
    *unaff_r6 = unaff_r5;
  }
  else {
    uStack_54 = param_3;
    FUN_0ca49f88(&iStack_50);
    FUN_0ca4bfd4(&iStack_50,param_2,param_3);
    iVar4 = iStack_50 + 1;
    unaff_r5 = FUN_0ca57fd4(iVar4);
    if (unaff_r5 != 0) {
      FUN_0ca49bf8(auStack_38,unaff_r5,iVar4);
      iVar4 = FUN_0ca4bfd4(auStack_38,param_2,uStack_54);
      unaff_r6 = param_1;
      if (-1 < iVar4) goto LAB_0ca46aa0;
      FUN_0ca57f88(unaff_r5);
    }
    iVar4 = -1;
  }
  return iVar4;
}


