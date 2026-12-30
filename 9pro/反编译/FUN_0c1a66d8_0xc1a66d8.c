// FUN_0c1a66d8 @ 0xc1a66d8  (thumb)

void FUN_0c1a66d8(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int aiStack_10 [2];
  
  if (*(char *)(param_2 + 0x70) == '\x01') {
    piVar3 = (int *)0x0;
    puVar2 = &UNK_0c22bf59;
    iVar1 = param_1 + 0x34;
  }
  else {
    switch(*(char *)(param_2 + 0x70)) {
    case '\x02':
      puVar2 = &UNK_0c234edd;
      aiStack_10[0] = CONCAT31(aiStack_10[0]._1_3_,0xff);
      iVar1 = param_1 + 0x40;
      piVar3 = aiStack_10;
      break;
    case '\x03':
      puVar2 = &UNK_0c233f91;
      aiStack_10[1] = 0;
      piVar3 = aiStack_10;
      iVar1 = param_1 + 0x4c;
      aiStack_10[0] = param_1;
      break;
    case '\x04':
      puVar2 = &UNK_0c233f91;
      aiStack_10[1] = 1;
      piVar3 = aiStack_10;
      iVar1 = param_1 + 0x58;
      aiStack_10[0] = param_1;
      break;
    case '\x05':
      puVar2 = &UNK_0c233f91;
      aiStack_10[1] = 2;
      piVar3 = aiStack_10;
      iVar1 = param_1 + 100;
      aiStack_10[0] = param_1;
      break;
    case '\x06':
      FUN_0c1b1b56(param_1 + 0x70,&UNK_0c22fee1,param_1);
      FUN_0c1b1b34(param_1 + 0x70,0);
      return;
    case '\a':
      puVar2 = &UNK_0c233f91;
      aiStack_10[1] = 3;
      piVar3 = aiStack_10;
      iVar1 = param_1 + 0x7c;
      aiStack_10[0] = param_1;
      break;
    default:
      goto LAB_0c1a6758;
    }
  }
  FUN_0c1b1b56(iVar1,puVar2,piVar3);
LAB_0c1a6758:
  return;
}


