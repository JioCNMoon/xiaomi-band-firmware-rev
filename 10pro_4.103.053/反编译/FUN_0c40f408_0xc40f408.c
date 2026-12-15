// FUN_0c40f408 @ 0xc40f408  (thumb)

undefined4
FUN_0c40f408(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            uint param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 in_d3;
  undefined8 uVar9;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [28];
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  
  iVar7 = *(int *)(param_7 + 0x14);
  uVar8 = (*(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x14)) - 1;
  iVar5 = *(int *)(*(int *)(iVar7 + 4) + (uVar8 / 0x38) * 4);
  if (*param_8 != 0) {
    iVar1 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      iVar1 = FUN_0ca9d940(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0ca9d92c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
        iVar1 = FUN_0ca9d940(param_5,param_6 & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_0ca9d92c(param_5,param_6 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
          uStack_f0 = (undefined4)in_d3;
          uStack_ec = (uint)((ulonglong)in_d3 >> 0x20);
          iVar1 = FUN_0ca9d940(uStack_f0,uStack_ec & 0x7fffffff,0xffffffff,0x7fefffff);
          if ((iVar1 == 0) &&
             (iVar1 = FUN_0ca9d92c(uStack_f0,uStack_ec & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar1 == 0)) {
            puVar6 = (undefined4 *)(iVar5 + (uVar8 % 0x38) * 0x48);
            uVar2 = func_0x0c5977c8(*(undefined4 *)(iVar7 + 0x24));
            func_0x0c596c50();
            uVar3 = func_0x0c597618(0);
            func_0x0c595e58();
            func_0x0c596000(*param_8,&uStack_d0);
            func_0x0c595bc0(auStack_a0);
            iStack_84 = *param_8;
            uStack_80 = uStack_d0;
            uStack_7c = uStack_cc;
            uStack_78 = uStack_c8;
            iVar5 = FUN_0ca9d96c(param_1,param_2);
            iVar7 = FUN_0ca9d96c(param_3,param_4);
            uVar9 = FUN_0ca9d338(uStack_cc & 0xffff);
            uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),param_1,param_2);
            FUN_0ca9d09c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
            iVar1 = FUN_0ca9d96c();
            uVar9 = FUN_0ca9d338(uStack_cc._2_2_);
            uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4);
            FUN_0ca9d09c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
            iVar4 = FUN_0ca9d96c();
            uStack_c4 = FUN_0ca9d9fc(*puVar6,puVar6[1]);
            uStack_c0 = FUN_0ca9d9fc(puVar6[2],puVar6[3]);
            uStack_bc = FUN_0ca9d9fc(puVar6[8],puVar6[9]);
            uStack_b8 = FUN_0ca9d9fc(puVar6[4],puVar6[5]);
            uStack_b4 = FUN_0ca9d9fc(puVar6[6],puVar6[7]);
            uStack_b0 = FUN_0ca9d9fc(puVar6[10],puVar6[0xb]);
            uStack_ac = 0;
            uStack_a4 = 0x3f800000;
            uStack_a8 = 0;
            func_0x0c596c90(uVar2,&uStack_c4);
            func_0x0c596648((float)(longlong)iVar5,(float)(longlong)iVar7,
                            (float)(longlong)(iVar1 - iVar5),(float)(longlong)(iVar4 - iVar7),0,0,
                            uVar3);
            func_0x0c596618(uVar2,auStack_a0);
            func_0x0c596398(uVar2,uVar3);
            func_0x0c597280(uVar2);
            func_0x0c5967b8(uVar2);
            func_0x0c596c58(uVar3);
            return 0;
          }
        }
      }
    }
  }
  FUN_0c45f594(1,0x2cc1c264,0x2cc1c238);
  return 1;
}


