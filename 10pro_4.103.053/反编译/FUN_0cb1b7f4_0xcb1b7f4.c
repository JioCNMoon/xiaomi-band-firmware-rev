// FUN_0cb1b7f4 @ 0xcb1b7f4  (thumb)

bool FUN_0cb1b7f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_100 [32];
  undefined1 *apuStack_e0 [2];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  
  apuStack_e0[0] = auStack_b8;
  apuStack_e0[1] = auStack_d8;
  uVar2 = 0;
  do {
    if (0x3f < uVar2) {
      puVar3 = (undefined1 *)0x0;
LAB_0cb1b82e:
      FUN_0cb1b528(auStack_b8,param_2);
      FUN_0cb1b528(auStack_58,param_1);
      FUN_0cb1b528(auStack_38,param_1 + 0x20);
      iVar1 = FUN_0cb1aa68(auStack_b8,auStack_b8,0x2ce92798);
      FUN_0cb1aa68(auStack_d8,auStack_b8,0x2ce92798);
      FUN_0cb1b334(auStack_98,auStack_58,apuStack_e0[iVar1 == 0],puVar3,0x101);
      FUN_0cb1b4e4(param_3,auStack_98);
      iVar1 = FUN_0cb1afd0(auStack_98);
      return iVar1 == 0;
    }
    iVar1 = (*pcRam200ef600)(auStack_100,0x20);
    if ((iVar1 != 0) && (iVar1 = FUN_0cb1a95e(auStack_100), iVar1 == 0)) {
      puVar3 = auStack_100;
      goto LAB_0cb1b82e;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}


