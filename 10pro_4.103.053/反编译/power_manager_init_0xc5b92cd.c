// power_manager_init @ 0xc5b92cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * power_manager_init(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = _DAT_0c5b9370;
  if (*(char *)((int)param_1 + 0x27) != '\0') {
    func_0x0ca4ef40(6,0,_DAT_0c5b9378,_DAT_0c5b9374);
    func_0x0c5b4824(param_1[0xf],_DAT_0c5b937c,2);
    if ((code *)param_1[0x10] != (code *)0x0) {
      (*(code *)param_1[0x10])(3,5,0,0,param_1[0x12]);
      iVar2 = param_1[4];
      goto joined_r0x0c5b9328;
    }
    func_0x0ca4ef40(3,0,_DAT_0c5b9388,_DAT_0c5b9374);
  }
  iVar2 = param_1[4];
joined_r0x0c5b9328:
  if (iVar2 == 1) {
    func_0x0ca4ef40(6,0,_DAT_0c5b9380,_DAT_0c5b9374);
    uVar1 = _DAT_0c5b937c;
    *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + '\x01';
    param_1[4] = 0;
    func_0x0c5b4824(param_1[8],uVar1);
    if (param_1[6] == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c5b9384,_DAT_0c5b9374);
    }
    else {
      func_0x0c5613e4();
    }
  }
  if (param_1[6] != 0) {
    func_0x0c561020(param_1 + 7);
  }
  func_0x0c5b4c9c(param_1);
  return param_1;
}


