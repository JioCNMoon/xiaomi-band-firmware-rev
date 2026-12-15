// FUN_0ca5d134 @ 0xca5d134  (thumb)

int FUN_0ca5d134(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return -9;
  }
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    bVar1 = *(byte *)(iVar4 + 0x30);
    *(byte *)(iVar4 + 0x30) = bVar1 & 0xfe;
    pcVar3 = (code *)param_1[2];
    if ((pcVar3 == (code *)0x0) || (pcVar3 = *(code **)(pcVar3 + 0x30), pcVar3 == (code *)0x0)) {
      FUN_0ca3dfe4(0x2ccfe43c,0x65,0,pcVar3,param_4);
      return -9;
    }
    iVar2 = (*pcVar3)();
    if (iVar2 < 0) {
      *(byte *)(iVar4 + 0x30) = bVar1;
      return iVar2;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return 0;
}


