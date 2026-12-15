// FUN_0c7f7704 @ 0xc7f7704  (thumb)

undefined4 FUN_0c7f7704(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [52];
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 != '\0') {
    FUN_0c7f755c(param_1,auStack_48,&uStack_50,&uStack_4c);
    for (piVar3 = (int *)iRam20113d60; piVar3 != (int *)0x20113d60; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c597140(piVar3 + 2,auStack_48);
      if (iVar1 == 0) {
        if (piVar3 != (int *)0x0) {
          FUN_0ca4ef40(6,0,0x2cca7c84,0x2cc85440,0x2cde9bd4,param_1);
          uVar2 = (*(code *)piVar3[0xe])(uStack_4c,uStack_50);
          return uVar2;
        }
        break;
      }
    }
    FUN_0ca4ef40(4,0,0x2cca7c48,0x2cc85440,0x2cde9bd4,auStack_48);
  }
  return 0xffffffff;
}


