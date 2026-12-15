// FUN_0c4f00d8 @ 0xc4f00d8  (thumb)

undefined4
FUN_0c4f00d8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            char param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined8 uVar6;
  
  if (param_5 != (int *)0x0) {
    uVar6 = (**(code **)(*param_5 + 8))(param_5);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      if (param_6 == '\x02') {
        if ((param_2 & 0xfff) == 0x118) {
          puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
          if (puVar1 != (undefined4 *)0x0) {
            uVar4 = ps_record_2(0x10,1);
            *puVar1 = uVar4;
            puVar1[1] = 2;
            *(undefined2 *)(puVar1 + 2) = 0;
          }
          FUN_0c4f85b8(*(undefined4 *)(param_1 + 0x10),0x118,param_3,param_4,puVar1);
          FUN_0c4ceff8(param_5,puVar1);
          return 1;
        }
      }
      else {
        if (param_6 == '\x03') {
          uVar2 = *(undefined4 *)(param_1 + 0x10);
          uVar6 = FUN_0c4c2a14(uVar2,uVar4,param_3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                               unaff_r8,in_lr);
          uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar4 = FUN_0c4c1968(uVar2,uVar5,(int)uVar6,uVar5);
          FUN_0c514d08(param_7,uVar4);
          FUN_0c4c19e0(uVar2,uVar4);
          FUN_0c4c1044(uVar2,extraout_r1,(int)uVar6,uVar5);
          return 1;
        }
        if (param_6 == '\x01') {
          if ((param_2 & 0xfff) == 0xc9) {
            iVar3 = FUN_0c4f82ac(*(undefined4 *)(param_1 + 0x10),uVar4,param_3,param_4);
            if (param_5[0x20] != 0) {
              FUN_0ca57f88(param_5[0x20]);
            }
            param_5[0x20] = iVar3;
            param_5[0xd] = param_5[0xd] | 0x1000;
            return 1;
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc2425c,0x2cc2424c,0xe7,param_6);
        }
      }
    }
  }
  return 0;
}


