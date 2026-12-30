// FUN_0c664510 @ 0xc664510  (thumb)

void FUN_0c664510(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  undefined1 auStack_44 [32];
  
  iVar10 = *(int *)(param_1 + 8);
  if (*(char *)(iVar10 + 1) != '\0') {
    bVar8 = 0;
    bVar9 = 0;
    iVar7 = iVar10;
    do {
      iVar4 = FUN_0c66597c(*(undefined1 *)(iVar7 + 3));
      if (iVar4 == 0) {
        iVar4 = FUN_0c66597c(0xff);
        if (iVar4 != 0) {
          cVar1 = *(char *)(iVar7 + 3);
          bVar5 = *(byte *)(iVar4 + 0x2f) | 0x80;
          *(char *)(iVar4 + 0x18) = cVar1;
          *(byte *)(iVar4 + 0x2f) = bVar5;
          goto LAB_0c664576;
        }
      }
      else {
        bVar3 = FUN_0c665950();
        bVar5 = *(byte *)(iVar4 + 0x2f);
        cVar1 = *(char *)(iVar4 + 0x18);
        bVar9 = bVar3 | bVar9;
LAB_0c664576:
        *(byte *)(iVar4 + 0x2f) = bVar5 | 0x40;
        if (*(char *)(iVar7 + 2) == '\0') {
          cVar2 = *(char *)(iVar7 + 4);
          if (cVar2 == -0x80) {
            *(undefined1 *)(iVar4 + 0x31) = *(undefined1 *)(iVar7 + 5);
          }
          else if (cVar2 == -0x7f) {
            *(undefined1 *)(iVar4 + 0x32) = *(undefined1 *)(iVar7 + 5);
          }
          else if (cVar2 == -0x7e) {
            *(undefined1 *)(iVar4 + 0x33) = *(undefined1 *)(iVar7 + 5);
          }
        }
        else {
          cVar2 = *(char *)(iVar7 + 4);
          if (cVar2 == -0x80) {
            *(undefined1 *)(iVar4 + 0x31) = 0;
          }
          else if (cVar2 == -0x7f) {
            *(undefined1 *)(iVar4 + 0x32) = 0;
          }
          else if (cVar2 == -0x7e) {
            *(undefined1 *)(iVar4 + 0x33) = 0;
          }
        }
        if ((cVar1 == '\x10') && (pcRam20127fd0 != (code *)0x0)) {
          (*pcRam20127fd0)(2);
        }
      }
      bVar8 = bVar8 + 1;
      iVar7 = iVar7 + 4;
    } while (bVar8 < *(byte *)(iVar10 + 1));
    if (bVar9 != 0) {
      if (pcRam20127fd4 != (code *)0x0) {
        (*pcRam20127fd4)(2);
      }
      iVar10 = FUN_0c6637e0();
      if (iVar10 != 0) {
        FUN_0c663b5c(auStack_44);
        puVar6 = (undefined4 *)0x20127fbc;
        do {
          puVar6 = puVar6 + 1;
          if ((code *)*puVar6 != (code *)0x0) {
            (*(code *)*puVar6)(0xf,auStack_44);
          }
        } while (puVar6 != (undefined4 *)0x20127fc8);
        return;
      }
    }
  }
  return;
}


