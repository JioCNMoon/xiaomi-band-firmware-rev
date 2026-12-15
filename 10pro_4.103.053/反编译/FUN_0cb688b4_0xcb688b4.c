// FUN_0cb688b4 @ 0xcb688b4  (thumb)

void FUN_0cb688b4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar4 = (undefined4 *)(param_2 + 1);
  puVar3 = (undefined4 *)(param_1 + 0xb1);
  do {
    uVar9 = *puVar4;
    uVar8 = puVar4[1];
    uVar5 = puVar4[2];
    uVar1 = puVar4[3];
    puVar4 = puVar4 + 4;
    *puVar3 = uVar9;
    puVar3[1] = uVar8;
    puVar3[2] = uVar5;
    puVar3[3] = uVar1;
    puVar3 = puVar3 + 4;
  } while (puVar4 != (undefined4 *)(param_2 + 0x41));
  iVar6 = *(int *)(param_1 + 0x60);
  do {
    if (iVar6 == 0) {
      return;
    }
    while( true ) {
      iVar7 = *(int *)(iVar6 + -8);
      iVar2 = FUN_0cb6224c(param_1,*(undefined2 *)(iVar6 + 0x14));
      if (iVar2 == 0) break;
      iVar6 = iVar7;
      if (iVar7 == 0) {
        return;
      }
    }
    FUN_0cb62414(param_1,iVar6,0,0,1,0x70);
    iVar6 = iVar7;
  } while( true );
}


