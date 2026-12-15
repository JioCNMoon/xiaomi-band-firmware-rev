// FUN_0c814140 @ 0xc814140  (thumb)

void FUN_0c814140(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) && (*(char *)(iVar2 + 0x28) == '\x01')) {
    uVar1 = func_0x0c596428(param_2);
    uVar1 = uVar1 & 0xff;
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else if (uVar1 < 0x41) {
      iVar3 = (int)(uVar1 - 5) / 5;
    }
    else {
      iVar3 = 0xb;
    }
    FUN_0c8a18d4(*(undefined4 *)(iVar2 + 0x10),iVar3);
    FUN_0ca4ef40(6,0,0x2ccad9c0,0x2ccac298,0x2cdeb650,uVar1,iVar3);
    return;
  }
  return;
}


