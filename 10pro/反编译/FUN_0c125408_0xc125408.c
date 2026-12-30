// FUN_0c125408 @ 0xc125408  (thumb)

undefined4 FUN_0c125408(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (char *)0x0) {
    return 0x2cc379f8;
  }
  iVar1 = func_0x0c4c9518(param_2,0x2cb297ac,param_3,param_4,param_4);
  if ((iVar1 != 0) && ((*param_2 != 'C' || (param_2[1] != '\0')))) {
    uVar2 = 0x2cc379f8;
    if (*param_2 != '\0') {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x2cc379f8;
}


