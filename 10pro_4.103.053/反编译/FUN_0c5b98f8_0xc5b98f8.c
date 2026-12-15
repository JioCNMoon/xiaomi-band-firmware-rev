// FUN_0c5b98f8 @ 0xc5b98f8  (thumb)

void FUN_0c5b98f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  if (param_3 == 1) {
    uVar4 = (uint)*(byte *)(param_2 + 8);
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    if (*(byte *)(param_1 + 0x25) == 0) {
      return;
    }
    if (cRam20104d54 == '\x01') {
      return;
    }
    if (*(char *)(param_1 + 0x26) != '\0') {
      return;
    }
    if (uVar4 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x27) != '\0') {
      return;
    }
    if (*(byte *)(param_1 + 0x25) <= uVar4) {
      return;
    }
    *(uint *)(param_1 + 0x2c) = uVar4;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    FUN_0c5b461c(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
    }
    else {
      (**(code **)(param_1 + 0x40))(3,0,uVar4,0,*(undefined4 *)(param_1 + 0x48));
    }
    puStack_24 = (undefined4 *)(uint)*(byte *)(param_1 + 0x25);
    FUN_0ca4ef40(4,0,0x2cc38b18,0x2cc3898c,uVar4);
    return;
  }
  if (param_3 == 2) {
    if (*(char *)(param_1 + 0x27) == '\0') {
      uVar2 = 4;
      uVar3 = 0x2cc38b38;
    }
    else {
      if (*(char *)(param_2 + 10) == '\x02') {
        FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
        if (*(code **)(param_1 + 0x40) == (code *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
        }
        else {
          (**(code **)(param_1 + 0x40))(3,5,0,0,*(undefined4 *)(param_1 + 0x48));
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined1 *)(param_1 + 0x28) = 0;
        return;
      }
      if (*(char *)(param_2 + 10) != '\0') {
        return;
      }
      uVar4 = (uint)*(byte *)(param_2 + 8);
      if (99 < uVar4 - 1) {
        return;
      }
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + uVar4;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      if (*(code **)(param_1 + 0x40) != (code *)0x0) {
        (**(code **)(param_1 + 0x40))(3,1,uVar4,0,*(undefined4 *)(param_1 + 0x48));
        return;
      }
      uVar2 = 3;
      uVar3 = 0x2cc38a80;
    }
    uStack_4 = 0x2cc3898c;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(uVar2,0,uVar3,&puStack_24);
    }
    return;
  }
  if (param_3 != 0) {
    return;
  }
  puVar5 = (undefined4 *)(uint)*(byte *)(param_2 + 10);
  if (puVar5 == (undefined4 *)0x0) {
    uVar4 = (uint)*(byte *)(param_2 + 8);
    if (99 < uVar4 - 1) goto LAB_0c5b9964;
    puStack_24 = puVar5;
    uStack_20 = uVar4;
    FUN_0ca4ef40(6,0,0x2cc38ae8,0x2cc3898c,0);
    FUN_0ca4ef40(6,0,0x2cc38b04,0x2cc3898c);
    *(undefined4 *)(param_1 + 0x10) = 2;
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x20),0x2ce0a750,0);
    iVar1 = *(int *)(param_1 + 0x18);
joined_r0x0c5b9ab6:
    if (iVar1 != 0) {
      FUN_0c5613e4();
      uVar4 = (uint)*(byte *)(param_2 + 8);
      goto LAB_0c5b9964;
    }
    FUN_0ca4ef40(3,0,0x2cc38a58,0x2cc3898c);
  }
  else if (puVar5 == (undefined4 *)0x2) {
    FUN_0ca4ef40(6,0,0x2cc38a44,0x2cc3898c);
    *(char *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) + '\x01';
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x20),0x2ce0a750,0);
    iVar1 = *(int *)(param_1 + 0x18);
    goto joined_r0x0c5b9ab6;
  }
  uVar4 = (uint)*(byte *)(param_2 + 8);
LAB_0c5b9964:
  if ((((*(char *)(param_1 + 0x24) != '\0') && (*(byte *)(param_1 + 0x25) != 0)) &&
      (cRam20104d54 != '\x01')) &&
     (((*(char *)(param_1 + 0x26) == '\0' && (uVar4 != 0)) &&
      ((*(char *)(param_1 + 0x27) == '\0' && (uVar4 < *(byte *)(param_1 + 0x25))))))) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(uint *)(param_1 + 0x2c) = uVar4;
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
    FUN_0c5b461c(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
    }
    else {
      (**(code **)(param_1 + 0x40))(3,0,uVar4,0,*(undefined4 *)(param_1 + 0x48));
    }
    puStack_24 = (undefined4 *)(uint)*(byte *)(param_1 + 0x25);
    FUN_0ca4ef40(4,0,0x2cc38b18,0x2cc3898c,uVar4);
  }
  return;
}


