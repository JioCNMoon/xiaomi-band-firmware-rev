// FUN_0c615e08 @ 0xc615e08  (thumb)

void FUN_0c615e08(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  
  puVar4 = (undefined4 *)FUN_0c6149b4(param_2 + 0x68);
  *puVar4 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0x6c) = 0;
  puVar4 = (undefined4 *)FUN_0c6149b4();
  *puVar4 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_2 + 0x74) = 0;
  puVar4 = (undefined4 *)FUN_0c6149b4();
  *puVar4 = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_2 + 0x70) = 0;
  FUN_0c6149b4();
  if (*(char *)(param_2 + 0x52) == '\0') {
    iVar7 = *(int *)(param_2 + 0x20);
    iVar8 = iVar7;
    if (iVar7 < 0) {
      iVar8 = iVar7 + 3;
    }
    if (*(int *)(param_2 + 0x1c) < iVar8 >> 2) {
      iVar8 = *(int *)(param_2 + 0xc);
      FUN_0c61d288(param_1,iVar7 / 2);
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + (*(int *)(param_2 + 0xc) - iVar8);
      *(undefined1 *)(param_2 + 0x4d) = 0;
      if (*(char *)(param_2 + 0x52) != '\0') {
        return;
      }
      iVar8 = *(int *)(param_1 + 0x10);
      puStack_38 = *(undefined4 **)(iVar8 + 0x78);
    }
    else {
      *(undefined1 *)(param_2 + 0x4d) = 0;
      iVar8 = *(int *)(param_1 + 0x10);
      puStack_38 = *(undefined4 **)(iVar8 + 0x78);
    }
    iVar7 = iVar8;
    if (puStack_38 != (undefined4 *)0x0) {
      while( true ) {
        *(undefined4 *)(iVar7 + 0x78) = *puStack_38;
        *puStack_38 = *(undefined4 *)(iVar7 + 0x58);
        *(undefined4 **)(iVar7 + 0x58) = puStack_38;
        bVar1 = *(byte *)((int)puStack_38 + 5);
        *(byte *)((int)puStack_38 + 5) = bVar1 & 0xbf;
        if (*(byte *)(iVar7 + 0x4d) - 3 < 4) {
          *(byte *)((int)puStack_38 + 5) = *(byte *)(iVar7 + 0x4c) & 0x18 | bVar1 & 0x80;
        }
        bStack_30 = *(byte *)(puStack_38 + 1) | 0x40;
        puVar5 = (undefined8 *)FUN_0c61e830(param_1,&puStack_38,2);
        if ((*(byte *)(puVar5 + 1) & 0xf) != 0) {
          uVar2 = *(undefined1 *)(iVar7 + 0x51);
          uVar3 = *(undefined1 *)(param_1 + 7);
          *(undefined1 *)(param_1 + 7) = 0;
          *(undefined1 *)(iVar7 + 0x51) = 0;
          puVar9 = *(undefined8 **)(param_1 + 0xc);
          *(undefined8 **)(param_1 + 0xc) = puVar9 + 2;
          *puVar9 = *puVar5;
          *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(puVar5 + 1);
          puVar5 = *(undefined8 **)(param_1 + 0xc);
          *(undefined8 **)(param_1 + 0xc) = puVar5 + 2;
          *puVar5 = CONCAT44(uStack_34,puStack_38);
          *(byte *)(puVar5 + 1) = bStack_30;
          *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
               *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) | 0x40;
          iVar6 = FUN_0c613390(param_1,&UNK_0c6d4c75,0,
                               (*(int *)(param_1 + 0xc) + -0x20) - *(int *)(param_1 + 0x20),0);
          *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
               *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 0xffbf;
          *(undefined1 *)(param_1 + 7) = uVar3;
          *(undefined1 *)(iVar7 + 0x51) = uVar2;
          if (iVar6 != 0) {
            FUN_0c61d160(param_1,0x2cc04f40);
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
          }
        }
        if (*(int *)(iVar8 + 0x78) == 0) break;
        puStack_38 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x78);
        iVar7 = *(int *)(param_1 + 0x10);
      }
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x4d) = 0;
  }
  return;
}


