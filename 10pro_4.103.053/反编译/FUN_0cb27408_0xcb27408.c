// FUN_0cb27408 @ 0xcb27408  (thumb)

void FUN_0cb27408(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
    if (1 < param_4) goto LAB_0cb2746a;
    FUN_0cb271c4(param_1,param_3);
    bVar1 = false;
    goto LAB_0cb274a6;
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_0cb26c98();
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  if (param_3 < 0x7a1201) {
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    *(uint *)(param_1 + 0xdc) = param_3;
    *(char *)(param_1 + 0xd0) = (char)((uint)uVar3 >> 0x18);
    *(char *)(param_1 + 0xd1) = (char)((uint)uVar3 >> 0x10);
    *(char *)(param_1 + 0xd3) = (char)uVar3;
    *(undefined1 *)(param_1 + 0xd4) = 0;
    *(char *)(param_1 + 0xd2) = (char)((uint)uVar3 >> 8);
    *(char *)(param_1 + 0xe0) = (char)*(undefined4 *)(param_1 + 0x14);
    if (param_3 != 0) goto LAB_0cb27470;
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  do {
    if (*(int *)(param_1 + 0xd8) == 0) {
      if (param_3 == 0) goto LAB_0cb27488;
      FUN_0cb271c4(param_1,param_3);
    }
    else {
      if (param_3 != 0) {
        FUN_0cb27162(param_1,*(int *)(param_1 + 0xd8),param_3);
      }
LAB_0cb27488:
      FUN_0cb271c4(param_1,0);
      iVar2 = (**(code **)(param_1 + 0xb8))(param_1,param_1 + 0xd0);
      if (-1 < iVar2) {
        if (iVar2 == 0) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
LAB_0cb274a6:
        if (*(int *)(param_1 + 0xd8) != 0) {
          FUN_0cb26c98(param_1);
        }
        *(undefined4 *)(param_1 + 0xd8) = 0;
        if ((bVar1) || (*(int *)(param_1 + 0x78) << 2 < 0)) {
          return;
        }
      }
    }
LAB_0cb2746a:
    FUN_0cb26bec(param_1);
LAB_0cb27470:
    uVar3 = FUN_0cb26c90(param_1,param_3);
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
  } while( true );
}


