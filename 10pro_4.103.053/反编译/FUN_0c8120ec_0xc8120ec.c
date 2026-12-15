// FUN_0c8120ec @ 0xc8120ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c812134: Changing call to branch */

void FUN_0c8120ec(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined1 auStack_20 [16];
  
  piVar6 = *(int **)(param_1 + 0xc);
  puVar3 = auStack_20;
  if (((piVar6 != (int *)0x0) && (iVar4 = piVar6[7], iVar4 != 0)) && (*piVar6 != 0)) {
    if ((char)piVar6[0x17] == '\x03') {
      puVar3 = (undefined1 *)0x2cc47d78;
    }
    else {
      uVar2 = (**(code **)(*piVar6 + 0x54))();
      if ((char)piVar6[0x17] == '\x02') {
        if (*(char *)((int)piVar6 + 0x5d) == '\x01') {
          pcVar5 = *(code **)(*piVar6 + 0x60);
        }
        else {
          pcVar5 = *(code **)(*piVar6 + 100);
        }
        sVar1 = (*pcVar5)();
        if (uVar2 < (uint)(sVar1 * 0x3c)) {
          uVar2 = (sVar1 * 0x3c - uVar2) / 0x3c;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = uVar2 / 0x3c;
      }
      FUN_0ca46938(puVar3,0x10,0x2cc51d98,uVar2);
      iVar4 = piVar6[7];
    }
    (*(code *)0x1c075625)(iVar4,puVar3);
    return;
  }
  return;
}


