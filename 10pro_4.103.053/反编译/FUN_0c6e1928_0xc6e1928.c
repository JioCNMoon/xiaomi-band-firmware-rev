// FUN_0c6e1928 @ 0xc6e1928  (thumb)

int FUN_0c6e1928(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d338(param_1);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc734d8);
    FUN_0c1ffbe0(iVar1,0x2cc73474,param_2);
    FUN_0c1ffbe0(iVar1,0x2cc73480,param_2 + 0x40);
    FUN_0c1ffbe0(iVar1,0x2cc73488,param_2 + 0x80);
    FUN_0c1ffbe0(iVar1,0x2cc734e8,0x2cc9bdb4);
    FUN_0c1ffaf8((int)*(undefined8 *)(param_2 + 0x180),iVar1,0x2cc73494);
    FUN_0c1ffaf8(0,iVar1,0x2cc734b0);
    uVar2 = FUN_0ca9d338(*(undefined4 *)(param_2 + 0x188));
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc734a4);
    if (*(char *)(param_2 + 0x18c) != '\0') {
      uVar2 = FUN_0ca9d318();
      FUN_0c1ffaf8(uVar2,iVar1,0x2cc734bc);
    }
    if (*(char *)(param_2 + 0x100) != '\0') {
      FUN_0c1ffbe0(iVar1,0x2cc734cc,param_2 + 0x100);
    }
  }
  return iVar1;
}


