// FUN_0c11b9d4 @ 0xc11b9d4  (FUN_0c3a2658)

undefined4 FUN_0c11b9d4(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc11ba36);
    (*pcVar1)();
  }
  if (iVar3 == 4) {
    param_1 = *(int *)(param_1 + 0x80);
    func_0x0c116514(param_1);
    iVar3 = *(int *)(param_1 + 0x78);
  }
  if (iVar3 == 3) {
    return 4;
  }
  if (iVar3 != 5) {
    if (iVar3 == 2) {
      uVar2 = 10;
    }
    else {
      uVar2 = 8;
    }
    return uVar2;
  }
  uVar4 = *(uint *)(param_1 + 0x34) & 0xf000;
  if (uVar4 == 0x1000) {
    return 1;
  }
  if (uVar4 == 0x2000) {
    return 2;
  }
  if (uVar4 == 0x6000) {
    return 6;
  }
  if (uVar4 == 0xc000) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}


