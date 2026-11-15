// miwear_ancs_notification_source_receive @ 0xc4cd4f8  (thumb)

void miwear_ancs_notification_source_receive(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined2 uStack_42;
  undefined1 auStack_40 [40];
  
  iVar3 = iRam200aef68;
  if (iRam200aef68 != 0x200aef64) {
    do {
      if (*(ushort *)(iVar3 + 0xe) == param_1) {
        FUN_0c4c8f08(iVar3);
        FUN_0c4c6a4c(iVar3);
        func_0x0c4cefc0(iVar3);
        func_0x0c4cdc0c(iVar3);
        func_0x0c4cdd9c(iVar3);
        func_0x0c4cf9ec(iVar3);
        func_0x0c4d479c(iVar3);
        func_0x0c4d6830(iVar3);
        func_0x0c4d96a0(iVar3);
        func_0x0c4d5e80(iVar3);
        FUN_0c4cca34(iVar3);
        FUN_0c4cc9c0(iVar3);
        func_0x0c4cee58(iVar3);
        FUN_0c4c69e8(iVar3);
        func_0x0c4cdbf8(iVar3);
        func_0x0c4cdd88(iVar3);
        FUN_0c4c8e74(iVar3);
        func_0x0c4cf9e8(iVar3);
        func_0x0c4d475c(iVar3);
        func_0x0c4d67fc(iVar3);
        func_0x0c4d9668(iVar3);
        puVar4 = (undefined1 *)(iVar3 + 0x7c4);
        bVar1 = false;
        uStack_42 = 0x18;
        func_0x0c4349c0(puVar4,0,0x54);
        *(int *)(iVar3 + 0x814) = iVar3;
        func_0x0c068350(auStack_40,0x20,0x2c7b6878,0x2c7b13b8);
        iVar2 = func_0x0c0e948c(auStack_40,puVar4,&uStack_42);
        if (iVar2 != 0) {
          uVar6 = 2;
          goto LAB_0c4d5e62;
        }
        uVar6 = 2;
        puVar5 = puVar4;
        while( true ) {
          puVar4 = puVar5 + 0x18;
          *puVar5 = uVar6;
          if (bVar1) {
            return;
          }
          func_0x0c068350(auStack_40,0x20,0x2c7b6878,0x2c7b13d4);
          iVar2 = func_0x0c0e948c(auStack_40,puVar4,&uStack_42);
          bVar1 = true;
          if (iVar2 == 0) break;
          uVar6 = 3;
LAB_0c4d5e62:
          func_0x0c4349c0(puVar4,0,0x18);
          puVar5 = puVar4;
        }
        *(undefined1 *)(iVar3 + 0x7dc) = 3;
        return;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x200aef64);
  }
  return;
}


