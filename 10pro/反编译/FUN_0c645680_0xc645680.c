// FUN_0c645680 @ 0xc645680  (thumb)

undefined1 *
FUN_0c645680(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,ushort param_5,
            ushort param_6)

{
  undefined1 *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *in_stack_00000308;
  undefined4 uStack_20;
  ushort *puStack_1c;
  
  puVar5 = (undefined1 *)(uint)param_5;
  uRam2012636c = *param_2;
  uRam20126370 = *(undefined2 *)(param_2 + 1);
  iVar4 = 0x2cd49ecc;
  FUN_0c130d20(6,0x2cc12690,0x2cb9da58,0x2cd49ecc,puVar5);
  if ((puVar5 != (undefined1 *)0x0) && (param_4 = param_4 + (uint)param_6, param_4 != 0)) {
    puVar1 = (undefined1 *)report_screen_on_count_power_event(0x200);
    if (puVar1 == (undefined1 *)0x0) {
      puVar2 = (ushort *)FUN_0c124180(0x2cc1263c,0x25,0);
    }
    else {
      puVar2 = (ushort *)report_screen_on_count_power_event(puVar5 + 2);
      if (puVar2 != (ushort *)0x0) {
        *puVar2 = param_5;
        func_0x0c4c8db0(puVar2 + 1,param_4,puVar5);
        uStack_20 = 2;
        puStack_1c = puVar2;
        iVar4 = FUN_0c9fdf38(7,9,&uStack_20,8,puVar1,0x200);
        aod_alarm_cb(puVar2);
        if (iVar4 != 0) {
          FUN_0c648a1c(0xb,puVar1,iVar4);
        }
        aod_alarm_cb(puVar1);
        goto LAB_0c645708;
      }
    }
    FUN_0c124180(0x2cc1263c,0x27,puVar2);
    *(int *)(puVar5 + 0x34) = param_4;
    if (param_4 < 0xd4) {
      *(undefined4 *)(puVar5 + 0x34) = 0x12;
      puVar1 = (undefined1 *)FUN_0c645920(0x12);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = (undefined1 *)FUN_0c652ab0();
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = (undefined1 *)FUN_0c64ffe8();
          if (puVar1 == (undefined1 *)0x0) {
            puVar1 = (undefined1 *)FUN_0c64f490();
            if (puVar1 == (undefined1 *)0x0) {
              watchface_replace_to_view();
              create_slide_root();
              FUN_0c130d20(6,0x2cc125e0,0x2cc10980,0x2cd49e70);
              FUN_0c646ab4();
              FUN_0c646b68(0,0);
              *puVar5 = 1;
              FUN_0c130d20(6,0x2cb8e950,0x2cc10980,0x2cd49e70);
              puVar1 = (undefined1 *)0x0;
            }
            else {
              FUN_0c130d20(3,0x2cc125b4,0x2cc10980,0x2cd49e70,puVar1);
            }
          }
          else {
            FUN_0c130d20(3,0x2cc12584,0x2cc10980,0x2cd49e70,puVar1);
          }
        }
        else {
          FUN_0c130d20(3,0x2cc12558,0x2cc10980,0x2cd49e70,puVar1);
        }
      }
      else {
        FUN_0c130d20(3,0x2cc1252c,0x2cc10980,0x2cd49e70,puVar1);
      }
      return puVar1;
    }
    if ((iVar4 != 0) && (iVar4 = parse_protobuf(puVar5), iVar4 != 0)) {
      uVar3 = FUN_0c2e8f98(puVar5);
      FUN_0c130d20(3,0x2cc126a4,0x2cb9da58,0x2cd49ef0,uVar3);
      FUN_0c64aca4();
      uVar3 = FUN_0c64a3cc(puVar5,1);
      FUN_0c71948c(uVar3,0x2cb905e8,1,0xc70e625);
      FUN_0c223b84(*in_stack_00000308,&UNK_0c7057c5,10000,0,0,0);
      return puVar1;
    }
    return puVar1;
  }
LAB_0c645708:
  if ((iRam20126368 != 0) && (iVar4 = parse_protobuf(0x2012636c), iVar4 != 0)) {
    uVar3 = FUN_0c2e8f98(0x2012636c);
    FUN_0c130d20(3,0x2cc126a4,0x2cb9da58,0x2cd49ef0,uVar3);
    FUN_0c64aca4();
    uVar3 = FUN_0c64a3cc(0x2012636c,1);
    FUN_0c71948c(uVar3,0x2cb905e8,1,0xc70e625);
    FUN_0c223b84(iRam20126368,&UNK_0c7057c5,10000,0,0);
    return puVar5;
  }
  return puVar5;
}


