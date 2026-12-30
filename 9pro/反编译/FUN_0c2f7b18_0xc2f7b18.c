// FUN_0c2f7b18 @ 0xc2f7b18  (thumb)

uint FUN_0c2f7b18(undefined4 param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int *piVar2;
  
  FUN_0c46a920();
  while ((piVar2 = param_3, piVar2 != (int *)0x0 && (param_2 != 0))) {
    param_3 = (int *)*piVar2;
    if ((code *)piVar2[3] != (code *)0x0) {
      uVar1 = *(ushort *)(piVar2 + 5);
      if (((uVar1 & param_2 & 0xffff1fff) != 0) ||
         ((((uVar1 ^ param_2) & 0xe000) == 0 && ((uVar1 & 0xe000) != 0)))) {
        param_2 = (*(code *)piVar2[3])(param_1,piVar2[4],param_2);
      }
    }
  }
  FUN_0c2f76e4();
  return param_2;
}


