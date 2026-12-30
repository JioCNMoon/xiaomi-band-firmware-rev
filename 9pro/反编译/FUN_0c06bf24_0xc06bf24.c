// FUN_0c06bf24 @ 0xc06bf24  (thumb)

undefined4 FUN_0c06bf24(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  for (; (param_1 != 0 && (-1 < (int)(param_1 << 0x1f))); param_1 = param_1 >> 1) {
    iVar3 = iVar3 + 1;
  }
  pcVar2 = *(code **)(iVar3 * 0xc + 0x200b2c48);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)(iVar3,0,*(undefined4 *)(iVar3 * 0xc + 0x200b2c4c),pcVar2,param_4);
  }
  return uVar1;
}


