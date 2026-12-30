// FUN_0c70d174 @ 0xc70d174  (thumb)

undefined4 FUN_0c70d174(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  uVar3 = 0;
  uStack_1c = param_2;
  iVar4 = param_1;
  uVar2 = 0xf779ccc7;
  while (uVar2 != 0xb6f74e09) {
    if (uVar2 < 0xb6f74e0a) {
      if (uVar2 == 0x9071eac6) {
        uVar2 = 0xf882876f;
      }
      else if (uVar2 == 0x7370bbaa) {
        uVar2 = 0xb6f74e09;
      }
    }
    else if (uVar2 == 0xf779ccc7) {
      uVar1 = FUN_0c70b4b0(9,&uStack_1c,4,0xf779ccc7,iVar4);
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


