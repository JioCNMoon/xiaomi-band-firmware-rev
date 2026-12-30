// FUN_0c1b31b0 @ 0xc1b31b0  (thumb)

void FUN_0c1b31b0(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uStack_1c;
  
  if (*param_2 == '\x01') {
    cVar1 = param_2[10];
    if (cVar1 == '\x03') {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_0c17fdac();
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      iVar2 = switch_watchface_dial(1,0x24);
      *(int *)(param_1 + 0x10) = iVar2;
      *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_2 + 8);
      iVar2 = *(int *)(param_1 + 0x10);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1900);
      uVar6 = *(ushort *)(iVar2 + 8) - 0xb & 0xffff;
      if (uVar6 < 4) {
        uVar4 = *(undefined1 *)(uVar6 + 0x2c67c1fc);
      }
      else {
        uVar4 = 0;
      }
      uStack_1c = CONCAT31(uStack_1c._1_3_,uVar4);
      uVar3 = FUN_0c438324(uStack_1c);
      *(undefined4 *)(iVar2 + 4) = uVar3;
      puVar7 = *(undefined4 **)(param_1 + 0x10);
      uVar3 = get_audbits_by_samplebits(0x2c6763e8);
      *puVar7 = uVar3;
      success_page();
      uVar3 = FUN_0c4866c8();
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = uVar3;
      FUN_0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
      uVar5 = *(undefined2 *)(param_2 + 8);
      uVar3 = 0x2c675b64;
    }
    else if (cVar1 == '\x05') {
      FUN_0c187988(param_1,0x2c5eba9c,0x19,0);
      uVar5 = *(undefined2 *)(param_2 + 8);
      uVar3 = 0x2c675c6c;
    }
    else if (cVar1 == '\x06') {
      FUN_0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
      uVar5 = *(undefined2 *)(param_2 + 8);
      uVar3 = 0x2c675c7b;
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      FUN_0c1879ac(param_1,0x2c5eba9c,0x19,0);
      FUN_0c461f40(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
      load_pointer_slot_from_file(**(undefined4 **)(param_1 + 0x10));
      FUN_0c17fdac(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar5 = *(undefined2 *)(param_2 + 8);
      uVar3 = 0x2c675c8b;
    }
    FUN_0c06b0e8(6,uVar3,0x2c67b1e8,uVar5);
  }
  return;
}


