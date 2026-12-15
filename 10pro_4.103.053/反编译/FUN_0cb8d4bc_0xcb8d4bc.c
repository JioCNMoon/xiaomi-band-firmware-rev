// FUN_0cb8d4bc @ 0xcb8d4bc  (thumb)

void FUN_0cb8d4bc(undefined2 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 uStack_52;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  uStack_52 = param_1;
  if ((pcRam2014f8f8 != (code *)0x0) &&
     (iVar3 = FUN_0cb5fd54(0x2014f7cc,0xe,2,&uStack_52), iVar3 != 0)) {
    puStack_3c = *(undefined4 **)(iVar3 + 0x18);
    uVar5 = (uint)*param_4;
    if (puStack_3c == (undefined4 *)0x0) {
      puStack_3c = (undefined4 *)0x0;
      puStack_38 = puStack_3c;
      puStack_34 = puStack_3c;
      puStack_30 = puStack_3c;
      puVar6 = puStack_3c;
      puVar1 = puStack_3c;
      puVar2 = puStack_3c;
    }
    else {
      do {
        if ((*(ushort *)(puStack_3c + 2) < uVar5) && (uVar5 <= *(ushort *)((int)puStack_3c + 10))) {
          for (puVar4 = (ushort *)*puStack_3c; puVar4 != (ushort *)0x0;
              puVar4 = *(ushort **)(puVar4 + -2)) {
            if ((uVar5 == puVar4[1]) || (uVar5 == *puVar4)) {
              func_0x0cbbb510(&uStack_40,0,0x20);
              puVar6 = &uStack_50;
              uStack_50 = uRam2ce9d578;
              uStack_4c = uRam2ce9d57c;
              uStack_48 = uRam2ce9d580;
              uStack_44 = uRam2ce9d584;
              if ((char)puVar4[2] == '\x04') {
                uStack_44 = *(undefined4 *)(puVar4 + 4);
              }
              else {
                puVar6 = (undefined4 *)((int)puVar4 + 5);
              }
              puStack_3c = (undefined4 *)*puVar6;
              puStack_38 = (undefined4 *)puVar6[1];
              puStack_34 = (undefined4 *)puVar6[2];
              puStack_30 = (undefined4 *)puVar6[3];
              puVar6 = puStack_2c;
              puVar1 = puStack_28;
              puVar2 = puStack_24;
              goto LAB_0cb8d55c;
            }
          }
        }
        puStack_3c = (undefined4 *)puStack_3c[-1];
        puStack_38 = puStack_3c;
        puStack_34 = puStack_3c;
        puStack_30 = puStack_3c;
        puVar6 = puStack_3c;
        puVar1 = puStack_3c;
        puVar2 = puStack_3c;
      } while (puStack_3c != (undefined4 *)0x0);
    }
LAB_0cb8d55c:
    puStack_24 = puVar2;
    puStack_28 = puVar1;
    puStack_2c = puVar6;
    puStack_2c = (undefined4 *)CONCAT31(puStack_2c._1_3_,3);
    uStack_40 = uVar5;
    (*pcRam2014f8f8)(iVar3,&uStack_40,(int)param_4 + 7,param_4[1]);
  }
  FUN_0cbb5f4c(param_4);
  return;
}


