// FUN_0c6d7ae8 @ 0xc6d7ae8  (thumb)

int FUN_0c6d7ae8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)cRam2cd5489b;
  uVar1 = FUN_0c6cd734();
  FUN_0c36f218(3,0x2cc1fd30,0x2cc1fa98,iVar4,0x2cc1fd30,uVar1);
  iVar4 = FUN_0c36f070(1,0x628);
  bthci_send(iVar4,0,0x628);
  iVar2 = iRam2cd643d4 + 0xe0;
  iVar3 = iRam2cd643d0 + 0xe0;
  *(int *)(iVar4 + 0x28) = iRam2cd643d8 + 0xe0;
  *(int *)(iVar4 + 0x2c) = iVar2;
  *(int *)(iVar4 + 0x30) = iVar3;
  FUN_0c695080(iVar4 + 0x1c,0x14);
  FUN_0c695080(iVar4 + 0x20,5);
  FUN_0c695080(iVar4 + 0x620,0x14);
  *(undefined4 *)(iVar4 + 0x388) = 0;
  *(undefined4 *)(iVar4 + 0x38c) = 0;
  *(undefined4 *)(iVar4 + 0x398) = 0;
  *(undefined4 *)(iVar4 + 0x39c) = 0;
  *(undefined4 *)(iVar4 + 0x354) = 0x2012d764;
  *(undefined4 *)(iVar4 + 0x35c) = 0x2012de84;
  *(undefined4 *)(iVar4 + 0x364) = 0x2012e284;
  *(undefined4 *)(iVar4 + 0x360) = 0x2012e084;
  *(undefined4 *)(iVar4 + 0x358) = 0x2012da84;
  *(undefined1 *)(iVar4 + 0x390) = 0;
  bthci_send(iVar4 + 0x604,0,0x1c);
  uRam20131764 = FUN_0c695cd8(0x100,0);
  *(undefined1 *)(iVar4 + 0x368) = 0;
  *(undefined4 *)(iVar4 + 0x378) = uRam20131764;
  uVar1 = FUN_0c6ce164();
  *(undefined4 *)(iVar4 + 0x36c) = uVar1;
  uVar1 = FUN_0c6d1864(*(undefined1 *)(param_1 + 5),*(undefined4 *)(iVar4 + 0x378),
                       *(undefined4 *)(iVar4 + 0x358));
  *(undefined4 *)(iVar4 + 0x370) = uVar1;
  uVar1 = FUN_0c6d38d8();
  *(undefined4 *)(iVar4 + 0x374) = uVar1;
  uVar1 = FUN_0c6d3aac(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
  *(undefined4 *)(iVar4 + 0x624) = uVar1;
  FUN_0c6d7984(iVar4,param_1);
  return iVar4;
}


