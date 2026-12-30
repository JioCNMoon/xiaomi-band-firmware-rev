// FUN_0c74e8f4 @ 0xc74e8f4  (thumb)

void FUN_0c74e8f4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 auStack_24 [4];
  
  puVar7 = (uint *)*param_3;
  uVar1 = *(ushort *)(*piRam2013c118 + 0x48);
  uVar5 = uVar1 & 0x100;
  if ((uVar1 & 0x100) == 0) {
    FUN_0c739804(uVar5,uVar5,uVar5);
LAB_0c74e96a:
    auStack_24[0] = 0;
    if (piRam2013c118 != (int *)0x0) goto LAB_0c74e91c;
  }
  else {
    if (-1 < (int)((uint)uVar1 << 0x16)) {
      FUN_0c739804(1,1,2);
      goto LAB_0c74e96a;
    }
LAB_0c74e91c:
    auStack_24[0] = 0;
    for (puVar6 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[-2]) {
      while (0xfffffffd < puVar6[1] - 1) {
        (*(code *)puVar6[2])(*puVar6,0,auStack_24,1);
        puVar6 = (undefined4 *)puVar6[-2];
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c74e932;
      }
    }
  }
LAB_0c74e932:
  *puVar7 = *puVar7 & 0xf0ffffff | 0x5000000;
  if (*(int *)puVar7[4] << 0x12 < 0) {
    puVar6 = (undefined4 *)FUN_0c72ac14(0x20);
    *puVar6 = 0x1000b000;
    puVar6[1] = puVar7;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar3 = (undefined4 *)ctrl_data_init(0x10);
    puVar6[4] = puVar3;
    *puVar3 = 0;
    piVar2 = piRam2013c118;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    FUN_0c72ac34(*piVar2 + 0x20,puVar6);
    iVar4 = FUN_0c74e6ac(*(undefined4 *)*piRam2013c118,puVar6);
    if (iVar4 != 0) goto LAB_0c74e94c;
    FUN_0c72ad28(*piRam2013c118 + 0x20,puVar6);
    status_init(puVar6[4]);
    status_init(puVar6 + -2);
  }
  FUN_0c74e048(0);
LAB_0c74e94c:
  status_init(param_3);
  return;
}


