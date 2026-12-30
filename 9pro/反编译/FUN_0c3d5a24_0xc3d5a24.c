// FUN_0c3d5a24 @ 0xc3d5a24  (thumb)

int FUN_0c3d5a24(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_4c [10];
  short sStack_42;
  undefined2 uStack_40;
  int iStack_3c;
  undefined *puStack_2c;
  int iStack_28;
  
  if (param_2 == 0) {
    FUN_0c1d97ec(3,0x2c752401,0x39,0x2c7546f1,0x2c752399);
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_0c3de648(param_2,param_3,param_4);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c75242d,0x2c69dc67,0x2c753d0f);
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0c1bef90(0x2c754994,param_1);
      pag_main_anim_state_changed_cb();
      *(uint *)(iVar2 + 0x88) = param_3;
      *(undefined4 *)(iVar2 + 0x8c) = param_4;
      *(byte *)(iVar2 + 0x86) = param_5;
      *(undefined2 *)(iVar2 + 0x84) = 0x100;
      *(int *)(iVar2 + 0x90) = param_2;
      *(int *)(iVar2 + 0x80) = iVar1;
      uVar5 = (param_5 & 0xf) << 0x13 | *(uint *)(iVar1 + 0x10);
      puVar6 = *(undefined4 **)(param_2 + 4);
      if (puVar6 == (undefined4 *)0x0) {
        FUN_0c06b0e8(3,0x2c75228d,0x2c69dc67,0x2c75400d);
      }
      else {
        iVar3 = FUN_0c3dbe54(*puVar6,uVar5);
        if (iVar3 == 0) {
          uVar4 = *puVar6;
        }
        else {
          uVar4 = puVar6[1];
        }
        iVar3 = FUN_0c3dc0b8(uVar4,param_3 & 0xff,uVar5);
        if (-1 < iVar3) {
          func_0x0c4349c0(auStack_4c,0,0x2c);
          uStack_40 = *(undefined2 *)(iVar1 + 10);
          puStack_2c = &UNK_0c455d21;
          if (*(int *)(iVar1 + 0xc) == 0) {
            iStack_3c = -1;
          }
          else {
            iStack_3c = *(int *)(iVar1 + 0xc) + -1;
          }
          sStack_42 = (short)iVar3 + -1;
          iStack_28 = iVar2;
          healthStepKiloMeter(iVar2,auStack_4c,1);
          FUN_0c472374(iVar2);
          FUN_0c46e628(iVar2);
          return iVar2;
        }
      }
      FUN_0c06b0e8(3,0x2c752452,0x2c69dc67,0x2c753d0f);
    }
  }
  return iVar2;
}


