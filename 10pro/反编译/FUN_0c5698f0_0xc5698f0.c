// FUN_0c5698f0 @ 0xc5698f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c569a14) */
/* WARNING: Removing unreachable block (ram,0x0c569a18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5698f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r5;
  int in_stack_000002d0;
  undefined4 in_stack_000003a0;
  int in_stack_000003b0;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar8;
  undefined4 uVar7;
  
  uVar8 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
  if (in_stack_000002d0 != 0xbd) {
    if (in_stack_000003b0 != 0xbd) {
      iVar2 = func_0x0c4c9578(0x11,param_2,param_3,in_stack_000003a0);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbd9564,0x2cbda5b4,0x2cd37b38);
        uVar6 = 0;
      }
      else {
        iVar3 = func_0x0c4c9448(0x11,0,0x5a);
        uVar1 = func_0x0c4c9448(0x11,0,0x59);
        iVar4 = func_0x0c4c9448(0x11,0,0x58);
        uVar7 = CONCAT13(uVar8,(int3)iVar4);
        uVar5 = func_0x0c4c9448(0x11,0,0x5c,(uint)(iVar4 << 8) >> 0x18,uVar7,iVar4);
        iVar4 = func_0x0c4c9448(param_2,0,0x5a);
        uVar6 = FUN_0c9a66bc(iVar2);
        func_0x0c4c7e08(0);
        func_0x0c4c8e78(uVar6,iVar3,0);
        func_0x0c4c8da0(uVar6,uVar1,0);
        func_0x0c4c8a70(uVar6,uVar7,0);
        func_0x0c4c9560(uVar6,uVar5,0);
        func_0x0c4c80e8(uVar6,*(undefined4 *)(iVar3 + 0xc));
        if (param_2 == 0x11) {
          uVar5 = func_0x0c4c7bb0(0x11);
          func_0x0c4c9490(uVar6,uVar5);
          func_0x0c4c9188(uVar6,1,0);
        }
        else {
          func_0x0c4c9188(uVar6,1,0,*(int *)(iVar4 + 0xc) + 2);
        }
        func_0x0c4c7e08(1);
        func_0x0c4c8d90(uVar6);
      }
      return uVar6;
    }
    param_4 = FUN_0c125c54(0x11);
    unaff_r5 = (undefined4 *)0x2011d0c8;
    in_stack_000002d0 = 0xbd;
  }
  *unaff_r5 = param_4;
  uVar5 = FUN_0c125c54(0x2cbd9d34,0x2cbd9d24,*(undefined4 *)(in_stack_000002d0 + 8));
  unaff_r5[1] = uVar5;
  uVar5 = FUN_0c125c54(0x2cbd9d54,_FUN_0c569918,*(undefined4 *)(in_stack_000002d0 + 0x10));
  unaff_r5[2] = uVar5;
  uVar5 = FUN_0c125c54(0x2cbd9d78,0x2cbd9d64,*(undefined4 *)(in_stack_000002d0 + 0x18));
  unaff_r5[3] = uVar5;
  FUN_0c125c38(0x2cbd9bb4);
  FUN_0c125c38(0x2cbd9bc4);
  FUN_0c125c38(0x2cbd9bd4);
  uVar5 = FUN_0c125c38(0x2cbd9be8);
  return uVar5;
}


