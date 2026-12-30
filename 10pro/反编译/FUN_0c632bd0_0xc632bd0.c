// FUN_0c632bd0 @ 0xc632bd0  (thumb)

undefined4 FUN_0c632bd0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    FUN_0c6329b4(param_1,auStack_18,1);
    uVar2 = 0;
  }
  return uVar2;
}


