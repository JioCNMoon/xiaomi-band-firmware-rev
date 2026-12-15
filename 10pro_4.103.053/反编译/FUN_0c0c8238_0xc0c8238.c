// FUN_0c0c8238 @ 0xc0c8238  (thumb)

undefined4 FUN_0c0c8238(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xe3c) == 0) {
    return 0;
  }
  if ((*(char *)(param_1 + 0xe38) == '\x01') && (*(char *)(param_1 + 0xe39) != '\x03')) {
    uVar3 = *(uint *)(param_1 + 0xe70);
    uVar1 = *(uint *)(param_1 + 0xe74);
    if (uVar1 < param_4 || param_4 - uVar1 < (uint)(uVar3 <= param_3)) {
      iVar4 = param_1;
      if ((uVar3 != 0 || uVar1 != 0) &&
         (uVar1 = uVar1 + 0x45 + (uint)(0x269b47ff < uVar3),
         param_4 <= uVar1 && (uint)(uVar3 + 0xd964b800 <= param_3) <= param_4 - uVar1))
      goto LAB_0c0c82aa;
    }
    else {
      iVar4 = 0x200a4ac2;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4c82,(int)cRam2ce47c6c,0x200a4ac2,param_2);
      param_3 = 0;
      *(undefined4 *)(param_1 + 0xe70) = 0;
      *(undefined4 *)(param_1 + 0xe74) = 0;
    }
    *(undefined1 *)(param_1 + 0xe39) = 3;
    (**(code **)(param_1 + 0xe3c))
              (3,*(undefined4 *)(param_1 + 0xe50),param_3,*(code **)(param_1 + 0xe3c),iVar4);
    uVar2 = 1;
  }
  else {
LAB_0c0c82aa:
    uVar2 = 0;
  }
  return uVar2;
}


