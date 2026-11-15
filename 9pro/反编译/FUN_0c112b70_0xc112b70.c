//  @ 0xc112b70  (thumb)

undefined4 FUN_0c112b70(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c0657ec(*(undefined4 *)(param_2 + 4),0,0x10);
  if (iVar2 != 0) {
    uStack_24 = 0;
    puStack_20 = (undefined4 *)0x0;
    uStack_1c = 0;
    *(undefined1 *)(iVar2 + 8) = 1;
    do {
      piVar3 = *(int **)(iVar2 + 0x14);
      uStack_28 = 0xff;
      if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) &&
         (iVar4 = func_0x0c03ca38(piVar3 + 2,&uStack_24,0xc,&uStack_28), puVar1 = puStack_20,
         iVar4 != 0)) {
        if (*(char *)(iVar2 + 8) == '\0') {
          return 0;
        }
        if (uStack_24 < 0x416) {
          if (uStack_24 < 0x411) {
            if (uStack_24 == 0x311) {
              func_0x0c476708(*puRam200bcc08);
              (*(code *)*puVar1)(puVar1[1]);
              goto LAB_0c112c32;
            }
          }
          else if (uStack_24 - 0x411 < 5) {
            uVar5 = (**(code **)(&UNK_0c112bec + (uStack_24 - 0x411) * 4))();
            return uVar5;
          }
        }
        else if (uStack_24 == 0xf01) {
          func_0x0c476708(*puRam200bcc08);
          if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
            (**(code **)(iVar2 + 0x24))(*(undefined2 *)(iVar2 + 0x16a),iVar2 + 0x16c);
          }
LAB_0c112c32:
          func_0x0c480378(*puRam200bcc08);
        }
      }
    } while (*(char *)(iVar2 + 8) == '\x01');
  }
  return 0;
}


