// FUN_0c136ecc @ 0xc136ecc  (thumb)

void FUN_0c136ecc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_1 + 0x28;
  FUN_0c126a80(iVar7);
  puVar5 = *(undefined4 **)(param_1 + 0x3c);
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_0c136ef4:
      FUN_0c126ba0(iVar7);
      return;
    }
    uVar3 = puVar5[1];
    if ((uVar3 <= param_2) && (param_2 < (uint)puVar5[2])) {
      iVar1 = puVar5[4];
      puVar5[4] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x3c);
        if (puVar2 == (undefined4 *)0x0) goto LAB_0c136f3c;
        if (puVar5 != puVar2) {
          puVar4 = (undefined4 *)*puVar2;
          break;
        }
        *(undefined4 *)(param_1 + 0x3c) = *puVar5;
        if (puVar5 == *(undefined4 **)(param_1 + 0x40)) {
          *(undefined4 *)(param_1 + 0x40) = 0;
          uVar3 = puVar5[1];
        }
        else {
          uVar3 = puVar5[1];
          *puVar5 = 0;
        }
        goto LAB_0c136f3c;
      }
      goto LAB_0c136ef4;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
joined_r0x0c136f12:
  if (puVar5 == puVar4) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      bVar8 = puVar5 == *(undefined4 **)(param_1 + 0x40);
      if (bVar8) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puVar5;
      }
      if (bVar8) {
        *(undefined4 **)(param_1 + 0x40) = puVar2;
      }
      *puVar2 = uVar6;
      *puVar4 = 0;
      puVar4 = (undefined4 *)*puVar2;
      goto joined_r0x0c136f38;
    }
  }
  else {
joined_r0x0c136f38:
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = puVar5[1];
LAB_0c136f3c:
      (**(code **)(param_1 + 0x1c))
                (*(undefined4 *)(param_1 + 0x10),uVar3,uVar3,*(code **)(param_1 + 0x1c),param_4);
      FUN_0c126ba0(iVar7);
      return;
    }
  }
  puVar2 = puVar4;
  puVar4 = (undefined4 *)*puVar4;
  goto joined_r0x0c136f12;
}


