// render_tips_label @ 0xc16c28a  (thumb)

undefined8 render_tips_label(undefined4 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int in_stack_00000008;
  
  if (in_stack_00000008 << 0x1d < 0) {
    uVar4 = FUN_0c1567c8();
    iVar2 = 0x26;
  }
  else {
    uVar4 = sport_record_list_data_release();
    iVar2 = 0x25;
  }
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar3 != 6) {
    uVar5 = FUN_0c14dd54(param_1,iVar2);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar2 != 6) {
      uVar6 = FUN_0c14da68(param_1,0x10);
      puVar1 = (undefined8 *)uVar6;
      if (puVar1 != (undefined8 *)0x0) {
        *(undefined4 *)((int)puVar1 + 0xc) = 0;
        *puVar1 = uVar4;
        *(byte *)(puVar1 + 1) = (byte)in_stack_00000008 & 3;
        if (iVar2 != -1) {
          return uVar5;
        }
        *(undefined8 **)((int)uVar5 + 0x28) = puVar1;
        return uVar5;
      }
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,iVar2);
      iVar2 = extraout_r1;
    }
  }
  FUN_0c14c0d0(param_1,iVar2,(int)uVar4,iVar3);
  return 0x600000000;
}


