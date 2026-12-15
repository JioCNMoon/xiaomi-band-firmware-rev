// layoutType @ 0xc642fd5  (thumb)

void layoutType(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x20);
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    switch(uVar4 & 0xff) {
    case 0:
      func_0x0c9005fc(&uStack_28,2);
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
      uVar1 = func_0x0c861974();
      uVar4 = uVar4 + 1;
      *(undefined1 *)(param_1 + 0x28) = uVar1;
      puVar3 = puVar3 + 3;
      break;
    case 1:
      func_0x0c9005fc(&uStack_28,9);
      uVar4 = uVar4 + 1;
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
      puVar3 = puVar3 + 3;
      break;
    case 2:
    case 0xd:
      func_0x0c9005fc(&uStack_28,4);
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
    default:
LAB_0c643020:
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 3;
      break;
    case 3:
      func_0x0c9005fc(&uStack_28,5);
      uVar4 = uVar4 + 1;
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
      puVar3 = puVar3 + 3;
      break;
    case 0xe:
      func_0x0c9005fc(&uStack_28,6);
      uVar4 = uVar4 + 1;
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
      puVar3 = puVar3 + 3;
      break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      iVar2 = *(int *)(param_1 + 0x19c);
      if ((iVar2 == 0) || (iVar2 = (**(code **)(iVar2 + 4))(iVar2,uVar4 - 0x12), iVar2 == 0))
      goto LAB_0c643020;
      func_0x0c9005fc(&uStack_28,2);
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
      uVar1 = func_0x0c861ad4(iVar2);
      uVar4 = uVar4 + 1;
      *(undefined1 *)(puVar3 + 2) = uVar1;
      puVar3 = puVar3 + 3;
      break;
    case 0x16:
      func_0x0c9005fc(&uStack_28,0x17);
      *puVar3 = uStack_28;
      puVar3[1] = uStack_24;
      return;
    }
  } while( true );
}


