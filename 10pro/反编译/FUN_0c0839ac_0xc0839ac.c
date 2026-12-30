// FUN_0c0839ac @ 0xc0839ac  (thumb)

int FUN_0c0839ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = progress(uRam2010329c,param_2,0,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c0a692c();
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    if (*(char *)(iVar2 + 8) == '\x01') {
      uVar3 = FUN_0c0ada78(*(undefined4 *)(iVar2 + 4));
      *(undefined4 *)(iVar2 + 4) = uVar3;
    }
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_4;
  }
  return iVar1;
}


