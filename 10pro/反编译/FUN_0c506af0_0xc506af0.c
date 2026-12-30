// FUN_0c506af0 @ 0xc506af0  (thumb)

void FUN_0c506af0(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r5;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int unaff_r8;
  undefined4 *unaff_r10;
  
  *(char *)(unaff_r4 + 0x16) = (char)unaff_r4;
  uVar1 = *unaff_r5;
  piVar7 = (int *)unaff_r5[2];
  *(char *)(*(int *)unaff_r5[3] + 0x16) = (char)unaff_r4;
  iVar2 = piVar7[1];
  iVar5 = piVar7[2];
  puVar8 = (undefined4 *)piVar7[3];
  iVar9 = piVar7[4];
  *(undefined1 *)(*piVar7 + 0x16) = 0x10;
  puVar3 = (undefined4 *)(iVar2 * -0x80000000);
  *(undefined1 *)((int)puVar8 + 0x16) = 0;
  *(undefined1 *)(iVar5 + 0x16) = 0;
  *(undefined1 *)((int)puVar3 + 0x16) = 0x11;
  func_0x0c4c7fa0(**(undefined4 **)(iVar9 + 4),0x2cbc078c,uVar1);
  uVar6 = *unaff_r10;
  uVar1 = FUN_0c125c38(0x2cbc07c0);
  func_0x0c4c8d60(uVar6,0x2cb417c4,uVar1);
  *(undefined2 *)(iVar9 + 0x28) = 0x8b4a;
  *(undefined1 *)(iVar9 + 0x2a) = 0xff;
  FUN_0c99fdcc(**(undefined4 **)(iVar9 + 0xc),0,*(undefined4 *)(iVar9 + 0x28));
  *(undefined2 *)(iVar9 + 0x2c) = 0x8b4a;
  *(undefined1 *)(iVar9 + 0x2e) = 0xff;
  func_0x0c4c8a70(*unaff_r10,*(undefined4 *)(iVar9 + 0x2c),0);
  puVar4 = *(undefined4 **)(iVar9 + 0xc);
  func_0x0c4c8830(*puVar4,2,0);
  func_0x0c4c8830(*unaff_r10,2,0);
  func_0x0c4c9188(*puVar4,2,0,0x50);
  func_0x0c4c9188(*unaff_r10,2,0,0x89);
  func_0x0c4c8980(iVar9 + 0x58,0,0x100);
  if (*(char *)(unaff_r8 + 0x94) == '\0') {
    uVar1 = 0x2cbc085c;
  }
  else {
    uVar1 = 0x2cbc0838;
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r8 + 0x14));
  FUN_0c12a8bc(iVar9 + 0x58,0x100,uVar1);
  func_0x0c4c9490(*puVar8,iVar9 + 0x58);
  func_0x0c4c8420(*puVar8,0x130);
  func_0x0c4c8bf8(*puVar8,0);
  func_0x0c4c8830(*puVar8,2,0);
  func_0x0c4c8090(*puVar8);
  iVar2 = func_0x0c4c79b0(*puVar8);
  if (0x6e < iVar2) {
    iVar2 = 0x6f;
  }
  func_0x0c4c9188(*puVar8,2,0,(0x6f - iVar2 >> 1) + 0x11f);
  func_0x0c4c83f8(*puVar3,0);
  func_0x0c4c8628(*puVar3,0x30);
  func_0x0c4c9188(*puVar3,5,0,0xfffffff8);
  FUN_0c9884ec(*puVar3,0x2cbc028c);
  func_0x0c4c83f0(*puVar3,&UNK_0c5c636d,7,0);
  return;
}


