// FUN_0c0c8824 @ 0xc0c8824  (thumb)

undefined4
FUN_0c0c8824(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_lr;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  puVar6 = param_1;
  uVar2 = param_3;
  uVar8 = param_4;
  uVar5 = FUN_0c0c87d4();
  uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    iVar3 = 0;
    *(undefined1 *)(param_1[0x3ac] + 0x358) = 0;
    do {
      iVar4 = param_1[0x3ac];
      if (*(char *)(iVar4 + iVar3 + 0x3fc) != '\0') {
        *(char *)(iVar4 + 0x358) = *(char *)(iVar4 + 0x358) + '\x01';
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x1e);
    if (*(byte *)((int)param_1 + 0xde5) - 2 < 2) {
      bVar1 = 0x11;
    }
    else {
      bVar1 = 0xd;
    }
    iVar3 = param_1[0x3ac];
    if (*(byte *)(iVar3 + 0x358) < bVar1) {
      uVar2 = 1;
    }
    else {
      *(undefined4 *)(iVar3 + 0x290) = param_3;
      *(undefined4 *)(iVar3 + 0x294) = param_4;
      iVar3 = 0xb4;
      iVar4 = 0;
      puVar6 = param_1;
      func_0x0c0eec04(*param_1,param_1[1],0xb4,0,param_1,uVar7,param_3,param_4,unaff_r4,unaff_r5,
                      unaff_r6,in_lr);
      if (iVar3 == 0 && iVar4 == 0) {
        iVar3 = param_1[0x3ac];
        uVar2 = func_0x0c0eec04(*(undefined4 *)(iVar3 + 0x290),*(undefined4 *)(iVar3 + 0x294),
                                1000000000,0,puVar6,uVar7,param_3,param_4,unaff_r4,unaff_r5,unaff_r6
                                ,in_lr);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4ac7,(int)cRam2ce47c6c,0x200a4ac2,
                        *(undefined1 *)(iVar3 + 0x358),uVar2);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  iVar4 = param_1[0x3ac];
  iVar3 = 0xb4;
  *(undefined4 *)(iVar4 + 0x290) = param_3;
  *(undefined4 *)(iVar4 + 0x294) = param_4;
  iVar4 = 0;
  func_0x0c0eec04(*param_1,param_1[1],0xb4,0,puVar6,param_2,uVar2,uVar8);
  if (iVar3 == 0 && iVar4 == 0) {
    iVar3 = param_1[0x3ac];
    uVar2 = func_0x0c0eec04(*(undefined4 *)(iVar3 + 0x290),*(undefined4 *)(iVar3 + 0x294),1000000000
                            ,0,puVar6,param_2,uVar2,uVar8);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4dd0,(int)cRam2ce47c6c,0x200a4ac2,
                    *(undefined2 *)(iVar3 + 0x288),*(undefined2 *)(iVar3 + 0x280),uVar2);
  }
  return 0;
}


