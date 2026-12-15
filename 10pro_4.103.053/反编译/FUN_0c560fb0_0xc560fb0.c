// FUN_0c560fb0 @ 0xc560fb0  (thumb)

undefined4
FUN_0c560fb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  
  piVar3 = (int *)*param_1;
  pcVar4 = *(code **)(*piVar3 + 0x3c);
  iVar1 = FUN_0c9c1e5c(0x78);
  if (iVar1 != 0) {
    FUN_0c5612a4(iVar1,*(undefined4 *)(*param_1 + 100),param_3,param_4,param_5,param_6,param_7,0xff,
                 0,0);
  }
  uVar2 = (*pcVar4)(piVar3,iVar1);
  if (param_8 == '\0') {
    return uVar2;
  }
  FUN_0c561320();
  return uVar2;
}


