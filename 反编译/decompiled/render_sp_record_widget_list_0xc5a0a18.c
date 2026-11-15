/* render_sp_record_widget_list @ 0xc5a0a18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_sp_record_widget_list
               (undefined4 *param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(char *)((int)param_1 + unaff_r6) = (char)param_1;
  if (unaff_r4 < 0xbe) {
    *(undefined2 *)(in_r12 + 0x11) = param_3;
    iVar7 = func_0x0c4c8264();
    if (iVar7 != 4) {
      return;
    }
    func_0x0c130d74(6,uRam0c5a0abc,uRam0c5a0ab8,uRam0c5a0ab4);
    func_0x0c4c89d4(auStack_34,0,0x2c);
    uStack_30 = CONCAT22(5,(undefined2)uStack_30);
    uStack_20 = uRam0c5a0ac0;
    (**(code **)(iRam0c5a0ac8 + 4))(auStack_34);
    return;
  }
  *(char *)(unaff_r6 + unaff_r5) = (char)param_1;
  puVar3 = puRam0c5a0984;
  puVar2 = puRam0c5a0980;
  puVar1 = puRam0c5a097c;
  puVar6 = *(undefined4 **)((int)param_1 + 0x11);
  if (0xbd < unaff_r4) {
    if (0xd2 < unaff_r4) {
      func_0x0c130d74(6,uRam0c5a0a60,uRam0c5a0a5c,uRam0c5a0a58);
      iVar7 = *piRam0c5a0a64;
      *piRam0c5a0a64 = iVar7 + -1;
      piVar4 = _LAB_0c5a0a68;
      if (iVar7 + -1 == 0) {
        if (*_LAB_0c5a0a68 != 0) {
          func_0x0c9e515c();
          *piVar4 = 0;
        }
      }
      return;
    }
    func_0x0c4c844c(param_1,0);
    func_0x0c4c87c4(param_1,0);
    func_0x0c4c867c(param_1,0x3b,0x1b);
    uStack_30 = 0x84;
    func_0x0c4c8f44(param_1,param_2,0,puVar6);
    uVar5 = func_0x0c4c8f84(param_1);
    func_0x0c3ff8ec(uVar5,uRam0c5a0b68,0x66,0);
    uStack_20 = 0;
    uStack_1c = 0;
    func_0x0c12a910(&uStack_20,7,uRam0c5a0b6c,param_4);
    func_0x0c4c94e4(uVar5,&uStack_20);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x8e0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x394a);
    func_0x0c4c8ac4(uVar5,uStack_24,0);
    return;
  }
  *param_1 = param_4;
  *param_2 = param_4;
  *puVar6 = param_4;
  *puVar3 = param_4;
  *puVar1 = param_4;
  *puVar2 = param_4;
  return;
}

