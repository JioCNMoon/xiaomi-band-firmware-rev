// FUN_0c761afc @ 0xc761afc  (thumb)

undefined4 FUN_0c761afc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8aa7c,0x2cbe2cf8,0x2cddb91c);
    return 0;
  }
  iVar2 = FUN_0c901054();
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xa0) != '\0')) {
    func_0x0c595ce8(param_1 + 0x19c,iVar2 + 0xa0);
  }
  uVar1 = (*(code *)0x1c0655f5)(param_1 + 0x19c,param_2,param_3,param_4);
  return uVar1;
}


