// FUN_0c74c828 @ 0xc74c828  (thumb)

void FUN_0c74c828(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 uStack_1a;
  
  if (piRam2013c118 == (int *)0x0) goto LAB_0c74c8a8;
  if (param_3[1] == 0x405) {
    uVar1 = *param_3;
    if ((1 < uVar1 - 5) && (uVar1 != 0x18)) goto LAB_0c74c8a8;
    uStack_24 = *(undefined4 *)(param_3 + 2);
    uStack_20 = CONCAT22(0x200,param_3[4]);
    uStack_1c = uVar1;
  }
  else {
    if ((param_3[1] != 0x411) || ((1 < *param_3 - 5 && (*param_3 != 0x18)))) goto LAB_0c74c8a8;
    iVar2 = FUN_0c72ad7c(*piRam2013c118 + 0x10,0xc,2,param_3 + 2);
    if (iVar2 != 0) {
      uStack_20 = *(undefined4 *)(iVar2 + 8);
      uStack_24 = *(undefined4 *)(iVar2 + 4);
    }
    uStack_1c = *param_3;
    uStack_1a = 2;
    if (piRam2013c118 == (int *)0x0) goto LAB_0c74c8a8;
  }
  uStack_1a = 2;
  for (puVar3 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[-2]) {
    while ((puVar3[1] != 5 && (puVar3[1] != -1))) {
      puVar3 = (undefined4 *)puVar3[-2];
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c74c8a8;
    }
    (*(code *)puVar3[2])(*puVar3,5,&uStack_24,0xc);
  }
LAB_0c74c8a8:
  status_init(param_3);
  return;
}


