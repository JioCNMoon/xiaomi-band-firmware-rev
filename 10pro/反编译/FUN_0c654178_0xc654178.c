// FUN_0c654178 @ 0xc654178  (thumb)

undefined4 FUN_0c654178(uint param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  iVar1 = iRam20126ee4;
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x901;
  }
  if (*(char *)(iRam20126ee4 + 0x11) != '\0') {
    return 0x96f;
  }
  if ((param_1 < 0xc) && (-1 < (-0x833 >> (param_1 & 0xff)) << 0x1f)) {
    uVar3 = 1;
  }
  else if (param_1 < 0x20) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(iRam20126ee4 + 0x234) = uVar3;
  if ((*param_2 != 0) && (param_2[1] != 0)) {
    *(int *)(iVar1 + 0x24) = *param_2;
    *(int *)(iVar1 + 0x28) = param_2[1];
    *(int *)(iVar1 + 0x14) = param_3;
    *(int *)(iVar1 + 0x18) = param_4;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x232) = 0xe0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    uVar2 = FUN_0c655408(iVar1,5);
    return uVar2;
  }
  return 0x901;
}


