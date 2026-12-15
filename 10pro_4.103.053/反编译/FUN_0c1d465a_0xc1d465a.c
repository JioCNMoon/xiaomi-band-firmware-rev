// FUN_0c1d465a @ 0xc1d465a  (thumb)

int FUN_0c1d465a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iStack_84;
  undefined1 auStack_80 [108];
  
  iStack_84 = param_4;
  puVar1 = (undefined1 *)FUN_0c5428cc(param_1,0x2ccceadc);
  iVar2 = FUN_0c5428cc(param_1,0x2cc3f21c);
  if (iVar2 == 0) {
    if (puVar1 == (undefined1 *)0x0) {
      iVar2 = 0;
      goto LAB_0c1d4692;
    }
  }
  else {
    FUN_0ca46938(auStack_80,0x66,0x2cbc91ac,iVar2);
    puVar1 = auStack_80;
  }
  iVar2 = func_0x0c5975d8(puVar1);
  iVar2 = iVar2 + 1;
LAB_0c1d4692:
  iVar3 = FUN_0c5428cc(param_1,0x2cc1dbdc);
  if (iVar3 == 0) {
    iVar3 = 0x2cbc8b1c;
  }
  iVar2 = FUN_0c544348(0,puVar1,iVar2,&iStack_84,iVar3);
  if (-1 < iVar2) {
    puVar4 = (undefined1 *)0x2cbf0fcc;
    if (puVar1 != (undefined1 *)0x0) {
      puVar4 = puVar1;
    }
    FUN_0ca4688c(0x2cbc91e4,puVar4,(int)*(uint *)(iStack_84 + 8) >> 0x10,
                 *(uint *)(iStack_84 + 8) & 0xffff);
    FUN_0c544a38(iStack_84);
    return iVar2;
  }
  FUN_0ca4688c(0x2cbc91b4,puVar1);
  return iVar2;
}


