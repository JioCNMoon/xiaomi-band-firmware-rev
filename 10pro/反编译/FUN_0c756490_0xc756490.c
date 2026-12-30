// FUN_0c756490 @ 0xc756490  (thumb)

undefined4 FUN_0c756490(int param_1)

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
  puVar6 = puRam2013c124;
  if (puRam2013c124 != (undefined4 *)0x0) {
    do {
      uStack_20 = *puVar6;
      uStack_1a = *(undefined1 *)((int)puVar6 + 6);
      uStack_1c = *(undefined2 *)(puVar6 + 1);
      uStack_19 = 3;
      iVar2 = FUN_0c73f378(iVar7,&uStack_20);
      if (iVar2 != 0) {
        iVar7 = FUN_0c754fd0(iVar7);
        uVar3 = (uint)*(byte *)(param_1 + 0xb);
        cVar4 = *(char *)(puVar6 + 0x41);
        if (*(char *)(param_1 + 0xb) < '\0') {
          if (((int)(uVar3 << 0x1e) < 0) && (cVar4 == '\x01')) {
LAB_0c756530:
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
          if (uVar3 == 3) goto LAB_0c756530;
          if (uVar3 == 1) {
            cVar4 = '\x01';
          }
        }
        *(char *)(puVar6 + 0x41) = cVar4;
        goto LAB_0c7564f2;
      }
      puVar1 = puVar6 + -2;
      puVar6 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
  }
  iVar7 = FUN_0c754fd0(iVar7);
LAB_0c7564f2:
  if (iVar7 != 0) {
    bVar5 = *(byte *)(param_1 + 0xb);
    if (*(char *)(param_1 + 0xb) < '\0') {
      bVar5 = bVar5 & 0x7f | *(byte *)(iVar7 + 7);
    }
    *(byte *)(iVar7 + 7) = bVar5;
  }
  return 0;
}


