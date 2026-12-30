// FUN_0c7586a4 @ 0xc7586a4  (thumb)

void FUN_0c7586a4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined *puStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  puVar7 = *(uint **)(param_3 + 0xc);
  if (param_1 == 0) {
    if (pcRam2013c24c == (code *)0x0) goto LAB_0c758784;
    (*pcRam2013c24c)(param_3,puVar7,1);
  }
  else {
    iVar1 = FUN_0c75b6ac(param_3);
    if (iVar1 != 0) {
      uVar6 = *puVar7;
      for (puVar5 = *(undefined4 **)(iVar1 + 0x18); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[-1]) {
        if ((*(ushort *)(puVar5 + 2) < uVar6) && (uVar6 <= *(ushort *)((int)puVar5 + 10))) {
          for (puVar4 = (ushort *)*puVar5; puVar4 != (ushort *)0x0;
              puVar4 = *(ushort **)(puVar4 + -2)) {
            if ((uVar6 == puVar4[1]) || (uVar6 == *puVar4)) {
              iVar2 = FUN_0c763eb8(2);
              if ((short)puVar7[8] != 0) {
                if ((puVar7[6] & 0x10) == 0) {
                  uVar3 = 2;
                }
                else {
                  uVar3 = 1;
                }
                *(undefined1 *)(iVar2 + 4) = uVar3;
                *(undefined2 *)(puVar7 + 8) = 0;
              }
              puVar5 = (undefined4 *)FUN_0c72add4(0x10);
              puVar5[3] = iVar1;
              *puVar5 = 5;
              puVar5[1] = uRam2013c13c & 0xff;
              puVar5[2] = puVar7;
              FUN_0c72adf0(0x2013c2cc,puVar5);
              puStack_30 = &UNK_0c8182c9;
              uRam2013c13c = uRam2013c13c + 1;
              uStack_2c = *(undefined2 *)(iVar1 + 0xe);
              puVar7 = (uint *)0x0;
              uStack_29 = 0;
              uStack_2a = (undefined1)puVar5[1];
              FUN_0c763fbc(&puStack_30,iVar2);
              *(undefined4 *)(param_3 + 0xc) = 0;
              goto LAB_0c758784;
            }
          }
        }
      }
    }
  }
  puVar7 = *(uint **)(param_3 + 0xc);
LAB_0c758784:
  status_init(puVar7);
  status_init(param_3);
  return;
}


