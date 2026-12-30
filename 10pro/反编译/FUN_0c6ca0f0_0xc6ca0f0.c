// FUN_0c6ca0f0 @ 0xc6ca0f0  (thumb)

undefined4 FUN_0c6ca0f0(undefined2 *param_1,undefined2 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bStack_1a;
  undefined1 uStack_19;
  
  uVar2 = FUN_0c6c9518();
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd220c,uVar2);
  if ((param_2 == (undefined2 *)0x0) || (param_1 == (undefined2 *)0x0)) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2763);
    uVar2 = 1;
  }
  else if ((param_3 < param_4) && ((param_3 != 0 && (param_4 != 0)))) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd27d2,param_3,param_4);
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd27f7,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
                 param_2[5],param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                 param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf],param_2[0x10],param_2[0x11],
                 param_2[0x12],param_2[0x13],param_2[0x14],param_2[0x15],param_2[0x16],param_2[0x17]
                 ,param_2[0x18],param_2[0x19],param_2[0x1a],param_2[0x1b],param_2[0x1c],
                 param_2[0x1d],param_2[0x1e],param_2[0x1f],param_2[0x20],param_2[0x21],param_2[0x22]
                );
    bthci_send(param_1,0,0xe);
    FUN_0c6c9f68(&bStack_1a,&uStack_19,param_3,param_4);
    FUN_0c6ca010(param_1,param_2,bStack_1a,uStack_19);
    if (6 < bStack_1a) {
      *(undefined1 *)((int)param_1 + 5) = 1;
      uVar2 = FUN_0c6c9e60(param_2);
      *param_1 = (short)uVar2;
      uVar3 = FUN_0c6c9ea0(param_2,bStack_1a);
      param_1[1] = (short)uVar3;
      uVar1 = FUN_0c6c9f04(uVar2,uVar3);
      *(undefined1 *)(param_1 + 2) = uVar1;
    }
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2879,bStack_1a,uStack_19);
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd28a7,*param_1,param_1[1],*(undefined1 *)(param_1 + 2),
                 *(undefined1 *)((int)param_1 + 5),param_1[3],param_1[4],param_1[5],
                 *(undefined1 *)(param_1 + 6));
    uVar2 = 0;
  }
  else {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2799);
    uVar2 = 0x20;
  }
  return uVar2;
}


