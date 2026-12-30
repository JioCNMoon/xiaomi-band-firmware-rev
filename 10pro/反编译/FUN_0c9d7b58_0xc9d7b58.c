// FUN_0c9d7b58 @ 0xc9d7b58  (thumb)

void FUN_0c9d7b58(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uRam20140123 = 1;
  piVar1 = (int *)func_0x0ca00c98(0x200eb8e8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0c130d20(6,0x2ccb5188,0x2cb96930,0x2cdbf69c);
      uRam20140123 = 0;
      return;
    }
    if (iVar3 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8e8);
  }
  if (*param_1 == iRam20140138) {
    func_0x0ca00c40(0x20140138,0,0x30);
    if (iRam20140134 != 0) {
      FUN_0c98151c();
    }
    iRam20140134 = 0;
  }
  if (param_1[0x29] != 0 || (uint)param_1[0x29] < (uint)(5 < (uint)param_1[0x28])) {
    FUN_0c130d20(6,0x2ccb4e0c,0x2cb96930,0x2cdbf724);
    generate_other_slots_config(param_1[0x28],param_1[0x29]);
    param_1[0x28] = 5;
    param_1[0x29] = 0;
  }
  if (param_1[1] != 0) {
    func_0x0ca008e8();
    param_1[1] = 0;
  }
  func_0x0ca00648(0x200eb8e8,param_1);
  if (param_1[4] != 0) {
    func_0x0ca008d0();
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    func_0x0ca008d0();
    param_1[5] = 0;
  }
  func_0x0ca008d0(param_1);
  FUN_0c9d7770();
  iVar3 = func_0x0ca00c98(0x200eb8f4);
  if (iVar3 != 0) {
    iVar2 = 0;
    do {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0x26) << 0x1e)) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = func_0x0ca00fb8(0x200eb8f4);
    } while (iVar3 != 0);
    if (iVar2 != 0) {
      uRam20140123 = 0;
      return;
    }
  }
  FUN_0c130d20(6,0x2ccb5154,0x2cb96930,0x2cdbf69c);
  FUN_0c9b6ef8();
  if (cRam20140169 != '\0') {
    FUN_0c984eac(0x2cb96930);
    FUN_0c985080(0x2cb96930);
    cRam20140169 = '\0';
  }
  uRam20140174 = 0;
  uRam20140123 = 0;
  return;
}


