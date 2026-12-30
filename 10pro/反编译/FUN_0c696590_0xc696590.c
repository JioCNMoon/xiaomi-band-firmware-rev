// FUN_0c696590 @ 0xc696590  (thumb)

void FUN_0c696590(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r5;
  ushort uVar2;
  undefined4 *puVar3;
  
  switch(param_2) {
  case 0:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 8);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) << 3);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],5,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 8) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,0x10);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  case 1:
  case 6:
  case 8:
  case 9:
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f344,(int)cRam2cd5489a,0x2cc1f2ec);
    return;
  case 2:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],7,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x10) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,6);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 6;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  case 3:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x14);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],8,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x14) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,6);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 6;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  case 4:
    puVar3 = *(undefined4 **)(param_1 + 0x24);
    FUN_0c696504(param_1,9,puVar3,puVar3);
    break;
  case 5:
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    FUN_0c696504(param_1,10,puVar3,puVar3);
    break;
  case 7:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 0xe);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],0xc,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x1c) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,0x1c);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x1c;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  case 10:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) << 2);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],0xf,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x20) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,8);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 8;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  case 0xb:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],0x10,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x18) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,6);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 6;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  case 0xc:
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    FUN_0c696504(param_1,0x11,puVar3,puVar3);
    break;
  case 0xd:
    puVar3 = *(undefined4 **)(param_1 + 0x30);
    FUN_0c696504(param_1,0x12,puVar3,puVar3);
    break;
  case 0xe:
    puVar3 = *(undefined4 **)(param_1 + 0x34);
    FUN_0c696504(param_1,0x13,puVar3,puVar3);
    break;
  case 0xf:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],0x14,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,6);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 6;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
    break;
  default:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 4);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 5);
    FUN_0c696458(param_1,iVar1,*puVar3,puVar3[1],4,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(unaff_r5 + 4) + 0x16);
    if (*(short *)(puVar3 + 4) == 0) goto LAB_0c69662a;
    do {
      bthci_send(iVar1,0,10);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 10;
    } while (uVar2 < *(ushort *)(puVar3 + 4));
  }
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
LAB_0c69662a:
  *(undefined1 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 6) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)((int)puVar3 + 10) = 0;
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 0xd) = 0;
  *(undefined1 *)((int)puVar3 + 0xe) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 0;
  *(undefined1 *)((int)puVar3 + 0x12) = 0;
  *(undefined1 *)((int)puVar3 + 0x13) = 0;
  return;
}


