// FUN_0c307b6c @ 0xc307b6c  (thumb)

void FUN_0c307b6c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x78);
  *(undefined4 **)(param_1 + 0x1ac) = puVar1;
  *puVar1 = 0xc304cdd;
  puVar1[2] = 0xc3050f5;
  puVar1[0x1d] = 0;
  if (param_2 == 0) {
    iVar4 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar1[8] = iVar4;
    puVar1[9] = iVar4 + 0x80;
    puVar1[10] = iVar4 + 0x100;
    puVar1[0xb] = iVar4 + 0x180;
    puVar1[0xc] = iVar4 + 0x200;
    puVar1[0xd] = iVar4 + 0x280;
    puVar1[0xe] = iVar4 + 0x300;
    puVar1[0xf] = iVar4 + 0x380;
    uVar2 = 0xc304d19;
    uVar3 = 0xc305381;
    puVar1[0x10] = iVar4 + 0x400;
    puVar1[0x11] = iVar4 + 0x480;
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xd8);
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar6 = 0;
      puVar5 = puVar1 + 0x12;
      do {
        iVar7 = *(int *)(iVar4 + 0xc);
        if (*(int *)(param_1 + 0xdc) != 0) {
          iVar7 = iVar7 * 5;
        }
        pcVar8 = *(code **)(*(int *)(param_1 + 4) + 0x14);
        uVar2 = FUN_0c3182a8(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 8));
        uVar3 = FUN_0c3182a8(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0xc));
        uVar2 = (*pcVar8)(param_1,1,1,uVar2,uVar3,iVar7);
        puVar5 = puVar5 + 1;
        *puVar5 = uVar2;
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + 0x54;
      } while (iVar6 < *(int *)(param_1 + 0x24));
    }
    uVar2 = 0xc304d29;
    uVar3 = 0xc304f6d;
    puVar5 = puVar1 + 0x13;
  }
  puVar1[3] = uVar3;
  puVar1[4] = puVar5;
  puVar1[1] = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x80);
  puVar1[0x12] = uVar2;
  return;
}


