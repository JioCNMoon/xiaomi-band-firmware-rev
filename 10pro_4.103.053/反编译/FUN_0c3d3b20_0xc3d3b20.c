// FUN_0c3d3b20 @ 0xc3d3b20  (thumb)

int FUN_0c3d3b20(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *in_stack_00000000;
  int iStack_9c;
  undefined1 uStack_98;
  byte bStack_97;
  byte bStack_96;
  int iStack_94;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar6 = *(undefined4 **)*in_stack_00000000;
  uStack_18 = 0x2cc17538;
  uStack_14 = 0x2cc1763c;
  FUN_0c3d3b64(1,0x2cc11cb8,0x2cc1763c,0x6a);
  if (puVar6 == (undefined4 *)0x0) {
LAB_0c3d3db8:
    iVar2 = 1000;
  }
  else {
    uVar7 = *puVar6;
    uVar1 = func_0x0c5975d8(0x2cbe58b4);
    iVar2 = FUN_0ca4eea8(uVar7,0x2cbe58b4,uVar1);
    if (iVar2 == 0) goto LAB_0c3d3db8;
    uVar1 = func_0x0c5975d8(0x2cbbea8c);
    iVar2 = FUN_0ca4eea8(uVar7,0x2cbbea8c,uVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0x23;
  }
  func_0x0c596e18(&iStack_9c,0,0x84);
  if (iVar2 == 0) {
    return -0x16;
  }
  uStack_8c = 1;
  uStack_98 = 7;
  iStack_94 = iVar2;
  uStack_90 = 0;
  iVar2 = FUN_0c54dcd0();
  if (iVar2 < 0) {
    return iVar2;
  }
  switch(uStack_98) {
  case 1:
  case 4:
    bStack_96 = 4;
    bStack_97 = 0xc;
    break;
  case 2:
  case 6:
    bStack_96 = 0x14;
    bStack_97 = 0x14;
    break;
  default:
    bStack_97 = 0x84;
    bStack_96 = bStack_97;
    break;
  case 5:
    bStack_96 = 4;
    bStack_97 = 8;
    break;
  case 7:
    bStack_96 = 4;
    bStack_97 = 0x14;
    break;
  case 8:
  case 10:
    bStack_96 = 4;
    bStack_97 = 9;
    break;
  case 9:
  case 0xb:
    bStack_96 = 0xc;
    bStack_97 = 8;
    break;
  case 0xc:
    bStack_96 = 0x28;
    bStack_97 = 8;
    break;
  case 0xd:
    bStack_96 = 4;
    bStack_97 = 0x28;
    break;
  case 0x11:
    bStack_96 = 0x68;
    bStack_97 = 0x6c;
  }
  iVar3 = FUN_0ca5cf98(iVar2,&iStack_9c,bStack_97,0);
  if (-1 < iVar3) {
    iVar4 = FUN_0ca5ce20(iVar2,&iStack_9c,0x84,0);
    iVar3 = iStack_9c;
    if ((int)(uint)bStack_96 <= iVar4) goto LAB_0c54e0aa;
    if (-1 < iVar4) {
      iVar3 = -0x16;
      goto LAB_0c54e0aa;
    }
  }
  piVar5 = (int *)FUN_0ca40254();
  iVar3 = -*piVar5;
LAB_0c54e0aa:
  FUN_0ca2661c(iVar2);
  return iVar3;
}


