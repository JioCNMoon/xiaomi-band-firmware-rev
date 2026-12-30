// FUN_0c4f81a4 @ 0xc4f81a4  (thumb)

uint * FUN_0c4f81a4(int param_1)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  puVar2 = (uint *)FUN_0c4c335c();
  if (puVar2 == (uint *)0x0) {
LAB_0c4f81da:
    puVar2 = (uint *)FUN_0c4f5f4a(param_1);
  }
  else if (((puVar2[1] & 0x10) == 0) || (0x32 < *puVar2)) {
    FUN_0c130d20(3,0x2cbbe374,0x2cb7aa24,0x2cd2ba00,*puVar2);
    FUN_0c4f75d8(puVar2);
    goto LAB_0c4f81da;
  }
  puVar3 = (uint *)FUN_0c4c335c(0x3039);
  if ((puVar3 != (uint *)0x0) && (*puVar3 != 0)) {
    uVar8 = 0;
    do {
      iVar6 = *(int *)((int)puVar3 + uVar8 * 0x12 + 5);
      if ((iVar6 == 0x11) || (iVar6 == 0x22)) {
        uVar7 = 0;
        if (*puVar2 != 0) {
          do {
            if (iVar6 == *(int *)((int)puVar2 + uVar7 * 0x12 + 5)) {
              *(undefined1 *)((int)puVar2 + uVar7 * 0x12 + 10) =
                   *(undefined1 *)((int)puVar3 + uVar8 * 0x12 + 10);
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != *puVar2);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar3);
  }
  FUN_0c4f75d8();
  if (param_1 - 0x2c4U < 2) {
    uRam200d72f8 = 3;
    uRam200d72fc = 100;
  }
  else {
    uRam200d72f8 = 4;
    uRam200d72fc = 0x32;
    if (param_1 == 10) {
      uRam200d7280 = 100;
      uRam200d7284 = 20000;
      uRam200d728c = 1000;
      uRam200d7288 = 0x32;
      uRam200d7295 = 2;
      goto LAB_0c4f8282;
    }
  }
  uRam200d7280 = 400;
  uRam200d7284 = 50000;
  uRam200d728c = 5000;
  uRam200d7288 = 100;
  uRam200d7295 = 1;
LAB_0c4f8282:
  FUN_0c4f5c44(param_1);
  FUN_0c4f5cac(param_1);
  FUN_0c4f5c7c(param_1);
  if (puVar2 != (uint *)0x0) {
    puVar3 = (uint *)FUN_0c4f5f4a(param_1);
    if (puVar3 == (uint *)0x0) {
      FUN_0c130d20(3,0x2cbbe390,0x2cb7aa24,0x2cd2b9e4);
    }
    else if (*puVar2 < *puVar3) {
      func_0x0c4c8db0((int)puVar3 + 5,(int)puVar2 + 5,*puVar2 * 0x12);
      FUN_0c4f75d8(puVar2);
      puVar2 = puVar3;
    }
    else {
      FUN_0c4f75d8();
    }
  }
  iVar6 = FUN_0c4f7738(puVar2,0x26);
  if ((iVar6 != 0) && (iVar6 = FUN_0c4f7738(puVar2,0x27), iVar6 == 0)) {
    puVar3 = (uint *)FUN_0c4f5f4a(param_1);
    if (puVar3 == (uint *)0x0) {
      FUN_0c130d20(3,0x2cbbe390,0x2cb7aa24,0x2cd2b9c4);
    }
    else {
      uVar8 = *puVar2;
      if (*puVar3 <= *puVar2) {
        uVar8 = *puVar3;
      }
      func_0x0c4c8db0((int)puVar3 + 5,(int)puVar2 + 5,uVar8 * 0x12);
      FUN_0c4f75d8(puVar2);
      FUN_0c4f8138(param_1,puVar3,0);
      puVar2 = puVar3;
    }
  }
  if ((param_1 == 6) && (puVar4 = (undefined4 *)FUN_0c4f7738(puVar2,0), puVar4 != (undefined4 *)0x0)
     ) {
    *(undefined1 *)puVar4 = 0x32;
    *(undefined1 *)((int)puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    cVar1 = FUN_0c4f7d2c();
    uVar5 = FUN_0c4f7af4(puVar4,*puVar4,4);
    FUN_0c4f5d24(6,*puVar4,'\x02' - cVar1,uVar5);
    FUN_0c4f8138(6,puVar2,0,0);
  }
  return puVar2;
}


