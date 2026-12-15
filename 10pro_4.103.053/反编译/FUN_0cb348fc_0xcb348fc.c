// FUN_0cb348fc @ 0xcb348fc  (thumb)

bool FUN_0cb348fc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0cb33f2c(*(undefined4 *)(*param_1 + 4));
  if (iVar1 == 0) {
    uStack_14 = 0;
    uVar2 = FUN_0cb33818(*(undefined4 *)(*param_1 + 4),&uStack_14);
    (*pcRam2014bb7c)(param_1,1,0x2cd1a59c,0x2cd1a5cc,uVar2,uStack_14);
  }
  return iVar1 != 0;
}


