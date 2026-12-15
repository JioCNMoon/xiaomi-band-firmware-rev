// FUN_0c16c6b8 @ 0xc16c6b8  (thumb)

undefined4 FUN_0c16c6b8(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  cVar1 = *(char *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  if (cVar1 == '\0') {
    FUN_0c17a1e8(param_3,uVar4,0xc);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        param_3[4] = '\x01';
        param_3[5] = '\0';
        param_3[6] = '\x01';
        param_3[7] = '\0';
        param_3[1] = '\x0e';
        goto LAB_0c16c6d8;
      }
      uVar4 = 0xa5;
      uVar3 = 0x2cbdecc0;
      goto LAB_0c16c708;
    }
    uVar3 = FUN_0c1755d0(uVar4);
    iVar2 = FUN_0c17a280(uVar3,0x2ccd9834);
    if (iVar2 != 0) {
      uVar4 = FUN_0c1755d0(uVar4);
      iVar2 = FUN_0c17a280(uVar4,0x2cbdec5c);
      if (iVar2 != 0) {
        return 0;
      }
    }
    iVar2 = FUN_0c174f6c(param_2 + 0x14,param_3,0xc,aiStack_1c);
    if ((iVar2 != 0) || (aiStack_1c[0] != 0xc)) {
      FUN_0c175ce8(2,0x2cbdec60,0x8a,0x2cd85d90,0x2cbdeca4,iVar2);
      return 0;
    }
    if (*param_3 != '\x19') {
      FUN_0c14b0e0(param_3);
    }
    *(ushort *)(param_3 + 2) = *(ushort *)(param_3 + 2) | 0x20;
  }
  if (param_3[1] != '\0') {
LAB_0c16c6d8:
    if (*param_3 != '\x19') {
      *(ushort *)(param_3 + 2) = *(ushort *)(param_3 + 2) & 0xfffe;
    }
    return 1;
  }
  uVar4 = 0xaa;
  uVar3 = 0x2cbdece8;
LAB_0c16c708:
  FUN_0c175ce8(2,0x2cbdec60,uVar4,0x2cd85d90,uVar3);
  return 0;
}


