// FUN_0cb4e5ce @ 0xcb4e5ce  (thumb)

undefined4 FUN_0cb4e5ce(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  uVar3 = 0;
  uStack_1c = param_2;
  iVar4 = param_1;
  uVar2 = param_4;
  while (uVar2 != 0xb6f74e09) {
    if (uVar2 < 0xb6f74e0a) {
      if (uVar2 == 0x9071eac6) {
        uVar2 = 0xf882876f;
      }
      else if (uVar2 == 0x7370bbaa) {
        uVar2 = 0xb6f74e09;
      }
    }
    else if (uVar2 == param_4) {
      uVar1 = FUN_0cb4c908(9,&uStack_1c,4,uVar2,iVar4);
      uVar2 = 0x9071eac6;
      if ((uVar1 & 1) == 0) {
        uVar2 = 0xd679a12a;
      }
    }
    else if (uVar2 == 0xf882876f) {
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0x10c) = uStack_1c;
      uVar2 = 0x7370bbaa;
    }
    else if (uVar2 == 0xd679a12a) {
      uVar2 = 0xb6f74e09;
      uVar3 = 0;
    }
  }
  return uVar3;
}


