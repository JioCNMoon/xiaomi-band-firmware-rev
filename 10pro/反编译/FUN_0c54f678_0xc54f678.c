// FUN_0c54f678 @ 0xc54f678  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54f678(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r11;
  
code_r0x0c54f678:
  FUN_0c548edc(param_1,0x93,param_3,param_4);
  do {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + unaff_r4 + 0x10));
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + unaff_r4 + 0x18));
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r4 + 0x14),
                    *(undefined4 *)(*unaff_r11 + unaff_r4 + 0x10),0x13,3);
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 9) {
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r4 + 0x14),
                      *(undefined4 *)(*unaff_r11 + unaff_r4 + 0x10),0x10,0xfffffffd);
    }
    if (*(uint *)(unaff_r7 + 0x14) == unaff_r9) {
LAB_0c54f6d8:
      if (iRam2011ad80 != 0) {
        return;
      }
      iRam2011ad80 = FUN_0c981450(0x210002,&UNK_0c60fad1,0);
      return;
    }
    unaff_r9 = unaff_r9 + 1;
    unaff_r8 = unaff_r8 + 0x840;
    unaff_r4 = unaff_r4 + 0xcc;
    if (unaff_r9 == 5) goto LAB_0c54f6d8;
    FUN_0c548f60(unaff_r9 & 0xff,4);
    iVar2 = FUN_0c549480();
    iVar4 = *unaff_r11;
    iVar2 = iVar2 + unaff_r8;
    iVar1 = FUN_0c130b48(iVar4 + unaff_r4,unaff_r7 + 0x2c,0xcc);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbd27e0,0x2cbe0244,0x2cd35e68);
      goto LAB_0c54f6d8;
    }
    func_0x0c4c7fa0(*(undefined4 *)(iVar4 + unaff_r4),0x2cbd011c);
    uVar5 = *(undefined4 *)(*unaff_r11 + unaff_r4 + 4);
    if (unaff_r9 != 0) {
      FUN_0c548374(iVar2);
    }
    func_0x0c4c8d60(uVar5);
    uVar5 = *(undefined4 *)(*unaff_r11 + unaff_r4 + 4);
    iVar1 = FUN_0c548460(iVar2);
    if (iVar1 < 100) {
      uVar3 = 0x8c;
    }
    else {
      uVar3 = 0x78;
    }
    FUN_0c548edc(uVar5,uVar3,*unaff_r11 + unaff_r4 + 0x1c,0);
    iVar1 = FUN_0c5467c4(iVar2);
    if (iVar1 != 0) {
      if (*(int *)(*unaff_r11 + unaff_r4 + 8) == 0) {
        uVar5 = func_0x0c4c9578(*(undefined4 *)(*unaff_r11 + unaff_r4 + 4));
        *(int *)(unaff_r7 + 0x10) = *unaff_r11 + unaff_r4;
        uVar5 = func_0x0c4c8d58(uVar5,0);
        *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8) = uVar5;
        func_0x0c4c7fa0(*(undefined4 *)(*unaff_r11 + unaff_r4 + 8),0x2cbd1ce0);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r4 + 8),
                        *(undefined4 *)(*unaff_r11 + unaff_r4 + 4),0x14,0);
      }
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x12) || (iVar1 == 9)) {
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + unaff_r4 + 8),
                        *(undefined4 *)(*unaff_r11 + unaff_r4 + 4),0x11);
      }
    }
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + unaff_r4 + 0xc));
    param_1 = *(undefined4 *)(*unaff_r11 + unaff_r4 + 0xc);
    iVar2 = FUN_0c548460(iVar2);
    param_4 = 0;
    param_3 = *unaff_r11 + unaff_r4 + 0x74;
    if (99 < iVar2) goto code_r0x0c54f678;
    FUN_0c548edc(param_1,0xa7,param_3,0);
  } while( true );
}


