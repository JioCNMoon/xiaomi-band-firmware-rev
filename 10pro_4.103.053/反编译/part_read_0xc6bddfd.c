// part_read @ 0xc6bddfd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 part_read(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uStack_90;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  if (((param_2 == 0) || (iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdfc8), iVar1 == 0)) ||
     (iVar2 = func_0x0c200298(), iVar2 == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = *(int *)(iVar1 + 0x18) == 1 && *(int *)(iVar1 + 0x1c) == 0;
  }
  iVar1 = func_0x0c597140(param_1,_DAT_0c6bdfcc);
  if (iVar1 == 0) {
    func_0x0c8f7474(_DAT_0c6bdfe4,3,bVar4);
  }
  else {
    iVar1 = func_0x0c597140(param_1,_DAT_0c6bdfd0);
    if (iVar1 == 0) {
      func_0x0c8f7474(_DAT_0c6bdfe4,1,bVar4);
    }
    else {
      iVar1 = func_0x0c597140(param_1,_DAT_0c6bdfd4);
      if (iVar1 != 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6bdfe0,_DAT_0c6bdfdc,_DAT_0c6bdfd8,param_1);
        return 0;
      }
      iVar1 = func_0x0c6bdad4();
      if (iVar1 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6be00c,_DAT_0c6bdfdc,_DAT_0c6be008);
      }
      else {
        func_0x0c596e18(auStack_8c,0,0x74);
        uStack_90 = 10;
        if (param_2 == 0) {
          puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x1c))();
          if (puVar3 == (undefined4 *)0x0) {
            func_0x0ca4ef40(3,0,_DAT_0c6be010,_DAT_0c6bdfdc,_DAT_0c6be008);
            return 1;
          }
          uStack_88 = *puVar3;
          uStack_84 = puVar3[1];
          uStack_80 = puVar3[2];
          uStack_7c = puVar3[3];
          uStack_78 = puVar3[4];
          uStack_74 = puVar3[5];
          uStack_70 = puVar3[6];
          uStack_6c = puVar3[7];
          uStack_68 = puVar3[8];
          uStack_64 = puVar3[9];
          uStack_60 = puVar3[10];
          uStack_5c = puVar3[0xb];
          uStack_58 = puVar3[0xc];
        }
        else {
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdfe8);
          if ((iVar1 != 0) && (iVar2 = func_0x0c2002b4(), iVar2 != 0)) {
            func_0x0ca4ecfc(&uStack_80,*(undefined4 *)(iVar1 + 0x10),0x20);
          }
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdfec);
          if ((iVar1 != 0) && (iVar2 = func_0x0c200298(), iVar2 != 0)) {
            uStack_88._0_2_ = CONCAT11((char)*(undefined4 *)(iVar1 + 0x18),(undefined1)uStack_88);
          }
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdff0);
          if ((iVar1 != 0) && (iVar2 = func_0x0c200298(), iVar2 != 0)) {
            uStack_58 = CONCAT31(uStack_58._1_3_,
                                 (byte)uStack_58 & 0xbf | (byte)((*(uint *)(iVar1 + 0x18) & 1) << 6)
                                );
          }
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdff4);
          if ((iVar1 != 0) && (iVar2 = func_0x0c200298(), iVar2 != 0)) {
            uStack_58 = CONCAT31(uStack_58._1_3_,
                                 (byte)uStack_58 & 0xfe | (byte)*(undefined4 *)(iVar1 + 0x18) & 1);
          }
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdff8);
          if ((iVar1 != 0) && (iVar2 = func_0x0c200298(), iVar2 != 0)) {
            uStack_58 = CONCAT31(uStack_58._1_3_,
                                 (byte)uStack_58 & 0xfd | (byte)((*(uint *)(iVar1 + 0x18) & 1) << 1)
                                );
          }
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6bdffc);
          if ((iVar1 != 0) && (iVar2 = func_0x0c200298(), iVar2 != 0)) {
            uStack_58 = CONCAT31(uStack_58._1_3_,
                                 (byte)uStack_58 & 0xe3 | (byte)((*(uint *)(iVar1 + 0x18) & 7) << 2)
                                );
          }
          iVar1 = func_0x0c1ff808(param_2,_DAT_0c6be000);
          if ((iVar1 != 0) && (iVar2 = func_0x0c200298(), iVar2 != 0)) {
            uStack_58 = CONCAT31(uStack_58._1_3_,
                                 (byte)uStack_58 & 0xdf | (byte)((*(uint *)(iVar1 + 0x18) & 1) << 5)
                                );
          }
        }
        func_0x0c6c4890(_DAT_0c6be004,0,0,&uStack_90);
      }
    }
  }
  return 1;
}


