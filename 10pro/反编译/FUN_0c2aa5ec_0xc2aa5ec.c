// FUN_0c2aa5ec @ 0xc2aa5ec  (thumb)

void FUN_0c2aa5ec(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x78);
  *(undefined4 **)(param_1 + 0x1ac) = puVar1;
  *puVar1 = &UNK_0c36775d;
  puVar1[2] = &UNK_0c367b75;
  puVar1[0x1d] = 0;
  if (param_2 == 0) {
    iVar6 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar1[8] = iVar6;
    puVar1[9] = iVar6 + 0x80;
    puVar1[10] = iVar6 + 0x100;
    puVar1[0xb] = iVar6 + 0x180;
    puVar1[0xc] = iVar6 + 0x200;
    puVar1[0xd] = iVar6 + 0x280;
    puVar1[0xe] = iVar6 + 0x300;
    puVar1[0xf] = iVar6 + 0x380;
    puVar4 = &UNK_0c367799;
    puVar5 = &UNK_0c367e01;
    puVar1[0x10] = iVar6 + 0x400;
    puVar1[0x11] = iVar6 + 0x480;
    puVar7 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0xd8);
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar8 = 0;
      puVar7 = puVar1 + 0x12;
      do {
        iVar9 = *(int *)(iVar6 + 0xc);
        if (*(int *)(param_1 + 0xdc) != 0) {
          iVar9 = iVar9 * 5;
        }
        pcVar10 = *(code **)(*(int *)(param_1 + 4) + 0x14);
        uVar2 = FUN_0c2bace8(*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 8));
        uVar3 = FUN_0c2bace8(*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0xc));
        uVar2 = (*pcVar10)(param_1,1,1,uVar2,uVar3,iVar9);
        puVar7 = puVar7 + 1;
        *puVar7 = uVar2;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x54;
      } while (iVar8 < *(int *)(param_1 + 0x24));
    }
    puVar4 = &UNK_0c3677a9;
    puVar5 = &UNK_0c3679ed;
    puVar7 = puVar1 + 0x13;
  }
  puVar1[3] = puVar5;
  puVar1[4] = puVar7;
  puVar1[1] = puVar4;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x80);
  puVar1[0x12] = uVar2;
  return;
}


