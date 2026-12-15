// FUN_0cb348b0 @ 0xcb348b0  (thumb)

bool FUN_0cb348b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0cb31178(*(undefined4 *)*param_1);
  if (iVar1 == 0) {
    uStack_14 = 0;
    uVar2 = FUN_0cb314d4(*(undefined4 *)*param_1,&uStack_14);
    (*pcRam2014bb7c)(param_1,1,0x2cd1a59c,0x2cd1a5a8,uVar2,uStack_14);
  }
  return iVar1 != 0;
}


