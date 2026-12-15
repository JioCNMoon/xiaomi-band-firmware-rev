// FUN_0cb8a7a0 @ 0xcb8a7a0  (thumb)

undefined4 FUN_0cb8a7a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  iVar7 = param_1 + 4;
  puVar6 = puRam2014f7bc;
  if (puRam2014f7bc != (undefined4 *)0x0) {
    do {
      uStack_20 = *puVar6;
      uStack_1a = *(undefined1 *)((int)puVar6 + 6);
      uStack_1c = *(undefined2 *)(puVar6 + 1);
      uStack_19 = 3;
      iVar2 = FUN_0cb73394(iVar7,&uStack_20);
      if (iVar2 != 0) {
        iVar7 = FUN_0cb892ac(iVar7);
        uVar3 = (uint)*(byte *)(param_1 + 0xb);
        cVar4 = *(char *)(puVar6 + 0x41);
        if (*(char *)(param_1 + 0xb) < '\0') {
          if (((int)(uVar3 << 0x1e) < 0) && (cVar4 == '\x01')) {
LAB_0cb8a840:
            cVar4 = '\x02';
          }
          else if (((int)(uVar3 << 0x1f) < 0) && (cVar4 == '\0')) {
            cVar4 = '\x02';
          }
        }
        else if (uVar3 == 2) {
          cVar4 = '\0';
        }
        else {
          if (uVar3 == 3) goto LAB_0cb8a840;
          if (uVar3 == 1) {
            cVar4 = '\x01';
          }
        }
        *(char *)(puVar6 + 0x41) = cVar4;
        goto LAB_0cb8a802;
      }
      puVar1 = puVar6 + -2;
      puVar6 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
  }
  iVar7 = FUN_0cb892ac(iVar7);
LAB_0cb8a802:
  if (iVar7 != 0) {
    bVar5 = *(byte *)(param_1 + 0xb);
    if (*(char *)(param_1 + 0xb) < '\0') {
      bVar5 = bVar5 & 0x7f | *(byte *)(iVar7 + 7);
    }
    *(byte *)(iVar7 + 7) = bVar5;
  }
  return 0;
}


