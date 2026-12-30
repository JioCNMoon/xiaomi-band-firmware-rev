// FUN_0c49cb20 @ 0xc49cb20  (thumb)

undefined4 FUN_0c49cb20(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  undefined1 uStack_27;
  
  iVar3 = FUN_0c49c880();
  uVar8 = param_2;
  func_0x0c434630(0x43,0x2c7a3235,0x2c7a39cd,param_1,param_2);
  FUN_0c49cb04();
  if ((int)((uint)*(byte *)(iVar3 + 2) << 0x1e) < 0) {
    puVar10 = (undefined4 *)(iVar3 + 0x18);
    cVar1 = *(char *)(iVar3 + 3);
    if (param_3 == puVar10) goto LAB_0c49cc10;
    uVar5 = (uint)*(byte *)((int)param_3 + 0xd);
    if (*(byte *)(iVar3 + 0x25) == uVar5) goto LAB_0c49cbd6;
    func_0x0c434630(0x44,0x2c7a3267,0x2c7a39cd,(uint)*(byte *)(iVar3 + 0x25),uVar5,param_2);
    bVar2 = true;
    do {
      uVar4 = param_3[7];
      uVar8 = uVar5;
      if (*(uint *)(iVar3 + 0x34) != uVar4) {
        func_0x0c434630(0x44,0x2c7a3294,0x2c7a39cd,*(uint *)(iVar3 + 0x34),uVar4,param_2);
        bVar2 = true;
        uVar8 = uVar4;
      }
      uVar5 = param_3[8];
      if (*(uint *)(iVar3 + 0x38) == uVar5) {
        if (bVar2) goto LAB_0c49cbb8;
LAB_0c49cbde:
        uVar4 = param_3[1];
        uVar5 = uVar8;
        if (*(uint *)(iVar3 + 0x1c) == uVar4) {
LAB_0c49cbe6:
          uVar4 = uVar5;
          if (*(char *)(iVar3 + 0x24) == *(char *)(param_3 + 3)) {
            bVar2 = false;
            uVar8 = uVar5;
          }
          else {
LAB_0c49cc9e:
            bVar2 = true;
            uVar8 = uVar4;
          }
          uVar9 = param_3[1];
          uVar6 = param_3[2];
          uVar7 = param_3[3];
          *puVar10 = *param_3;
          puVar10[1] = uVar9;
          puVar10[2] = uVar6;
          puVar10[3] = uVar7;
          uVar9 = param_3[5];
          uVar6 = param_3[6];
          uVar7 = param_3[7];
          puVar10[4] = param_3[4];
          puVar10[5] = uVar9;
          puVar10[6] = uVar6;
          puVar10[7] = uVar7;
          puVar10 = puVar10 + 8;
          *puVar10 = param_3[8];
          if (bVar2) {
            FUN_0c49c7f0(iVar3,param_3);
          }
LAB_0c49cc10:
          if (cVar1 == '\x02') {
            func_0x0c4349c0(&uStack_38,0,0x18);
            uStack_38 = CONCAT31(uStack_38._1_3_,*(undefined1 *)((int)param_3 + 0xd));
            uStack_34 = param_3[1];
            uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 3));
            uStack_2c = param_3[2];
            bStack_28 = *(char *)((int)param_3 + 0x17) << 1 | 1;
            uStack_27 = *(undefined1 *)((int)param_3 + 0xf);
            func_0x0c434630(0x42,0x2c7a33d5,0x2c7a39cd,*(char *)((int)param_3 + 0x17),uVar8);
            FUN_0c4a8a9c(param_2,&uStack_38);
            goto LAB_0c49cc58;
          }
          if (cVar1 == '\x0f') goto code_r0x0c49ccaa;
          func_0x0c434630(0x12,0x2c7a33e9,0x2c7a39cd,cVar1,uVar8);
          uVar9 = 0x918;
          uVar6 = 0x2c6797c4;
        }
        else {
          func_0x0c434630(0x44,0x2c7a335c,0x2c7a39cd,*(uint *)(iVar3 + 0x1c),uVar4,param_2);
          uVar8 = param_3[1];
          if ((*(byte *)(iVar3 + 2) & 4) == 0) {
            uVar5 = uVar4;
            if (*(uint *)(iVar3 + 0x1c) == uVar8) goto LAB_0c49cbe6;
            goto LAB_0c49cc9e;
          }
          func_0x0c434630(0x14,0x2c7a3390,0x2c7a39cd,*(undefined4 *)(iVar3 + 0x1c),uVar8,param_2);
          uVar9 = 0x840;
          uVar6 = 0x2c7a3326;
        }
      }
      else {
        func_0x0c434630(0x44,0x2c7a32c5,0x2c7a39cd,*(uint *)(iVar3 + 0x38),uVar5,param_2);
        uVar8 = uVar5;
LAB_0c49cbb8:
        if (-1 < (int)((uint)*(byte *)(iVar3 + 2) << 0x1d)) {
          FUN_0c49c970(param_2,iVar3,param_3);
          goto LAB_0c49cbde;
        }
        func_0x0c434630(0x12,0x2c7a32f7,0x2c7a39cd,param_2,uVar8);
        uVar9 = 0x835;
        uVar6 = 0x2c7a3326;
      }
      FUN_0c064b8a(0x2c7a3935,uVar9,uVar6);
LAB_0c49cbd6:
      uVar5 = uVar8;
      bVar2 = false;
    } while( true );
  }
  func_0x0c434630(0x42,0x2c7a324f,0x2c7a39cd,(uint)*(byte *)(iVar3 + 2),uVar8);
  uVar9 = 1;
LAB_0c49cb58:
  FUN_0c49cb14();
  return uVar9;
code_r0x0c49ccaa:
  uStack_2c = 1;
  uStack_38 = (uint)*(byte *)((int)param_3 + 0xd);
  uStack_34 = (uint)*(byte *)(param_3 + 3);
  uStack_30 = param_3[1];
  FUN_0c4afce4(0,param_2,&uStack_38);
LAB_0c49cc58:
  uVar9 = 0;
  goto LAB_0c49cb58;
}


