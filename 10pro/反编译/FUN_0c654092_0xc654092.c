// FUN_0c654092 @ 0xc654092  (thumb)

undefined4 FUN_0c654092(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20126ee4;
  if (*(char *)(iRam20126ee4 + 0x11) != '\0') {
    return 0x96f;
  }
  *(undefined4 *)(iRam20126ee4 + 0x14) = param_1;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined1 *)(iVar1 + 0x234) = 0;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined1 *)(iVar1 + 0x232) = 0xf0;
  uVar2 = FUN_0c655408(iVar1,1,param_3,iVar1,param_4);
  return uVar2;
}


