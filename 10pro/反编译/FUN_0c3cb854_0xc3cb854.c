// FUN_0c3cb854 @ 0xc3cb854  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cb854(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  cVar1 = cRam2010a1e4;
  cVar4 = cRam2010a15b;
  cVar3 = cRam2010a15c;
  if (param_2 != 0) {
    cVar4 = '\0';
    cVar3 = '\0';
  }
  FUN_0c130d20(6,_FUN_0c3cb920,0x2cb7ce68,cVar4,cVar3,cRam2010a1e4);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 200) == '\0')) {
    *(undefined1 *)(param_1 + 200) = 1;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar2 = (uint)((ulonglong)uStack_30 * 1000000000);
  if (cVar4 != '\x01') {
    cVar4 = '\x02';
  }
  func_0x0c4c7f28(uVar5,uStack_28,uVar2 + uStack_28,
                  iStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                  ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar2,uStack_28),cVar4);
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  FUN_0c141fe0(0,&uStack_30);
  uVar2 = (uint)((ulonglong)uStack_30 * 1000000000);
  if (cVar3 != '\x01') {
    cVar3 = '\x02';
  }
  func_0x0c4c8048(uVar5,uStack_28,uVar2 + uStack_28,
                  iStack_2c * 1000000000 + (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                  ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar2,uStack_28),cVar3);
  return;
}


