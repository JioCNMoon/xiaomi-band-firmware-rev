// FUN_0c811584 @ 0xc811584  (thumb)

/* WARNING: Possible PIC construction at 0x0c8115d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811682: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8116bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811746: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c811548: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81174a) */
/* WARNING: Removing unreachable block (ram,0x0c8116c0) */
/* WARNING: Removing unreachable block (ram,0x0c811686) */
/* WARNING: Removing unreachable block (ram,0x0c811734) */
/* WARNING: Removing unreachable block (ram,0x0c81154c) */
/* WARNING: Removing unreachable block (ram,0x0c811560) */
/* WARNING: Removing unreachable block (ram,0x0c811562) */
/* WARNING: Removing unreachable block (ram,0x0c811564) */
/* WARNING: Removing unreachable block (ram,0x0c81152a) */
/* WARNING: Removing unreachable block (ram,0x0c811576) */
/* WARNING: Removing unreachable block (ram,0x0c811534) */
/* WARNING: Removing unreachable block (ram,0x0c811548) */
/* WARNING: Removing unreachable block (ram,0x0c81153e) */

void FUN_0c811584(int *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  undefined4 auStack_20 [4];
  
  if (param_1 == (int *)0x0) {
    FUN_0c8113dc();
    return;
  }
  iVar4 = param_1[7];
  if ((iVar4 != 0) && (*param_1 != 0)) {
    if ((char)param_1[0x17] == '\x03') {
      puVar3 = (undefined4 *)0x2cc47d78;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x54))();
      if ((char)param_1[0x17] == '\x02') {
        if (*(char *)((int)param_1 + 0x5d) == '\x01') {
          pcVar5 = *(code **)(*param_1 + 0x60);
        }
        else {
          pcVar5 = *(code **)(*param_1 + 100);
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
      FUN_0ca46938(auStack_20,0x10,0x2cc51d98,uVar2);
      iVar4 = param_1[7];
      puVar3 = auStack_20;
    }
    (*(code *)0x1c075625)(iVar4,puVar3);
    return;
  }
  if ((param_1[0xd] != 0) && (iVar4 = param_1[0xe], iVar4 != 0)) {
    switch((char)param_1[0x17]) {
    case '\x01':
      func_0x0c5963e8(iVar4,0x2ccacf14);
      auStack_20[0] = CONCAT13(auStack_20[0]._3_1_,0x4788ff);
      func_0x0c5964d0(param_1[0xd],auStack_20[0],0);
      break;
    case '\x02':
      func_0x0c5963e8(iVar4,0x2ccacf3c);
      func_0x0c5964d0(param_1[0xd],0x4788ff,0);
      break;
    case '\x03':
      func_0x0c5963e8(iVar4,0x2ccacf64);
      func_0x0c5964d0(param_1[0xd],0x4788ff,0);
      break;
    case '\x04':
      func_0x0c5963e8(iVar4,0x2ccacf3c);
      func_0x0c5964d0(param_1[0xd],0x4788ff,0);
    }
  }
  iVar4 = param_1[0xb];
  if ((iVar4 == 0) || (param_1[0xc] == 0)) {
    FUN_0c8113dc(param_1);
    FUN_0c811528(param_1);
    iVar4 = param_1[10];
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 0x17);
    if (uVar2 == 3) goto SUB_0c5964b8;
    if (3 < uVar2) {
      if (uVar2 == 4) goto SUB_0c5964b8;
      goto SUB_0c596cf0;
    }
    if (1 < uVar2 - 1) goto SUB_0c596cf0;
    func_0x0c5964b8(iVar4,1);
    func_0x0c5963e8(param_1[0xc],0x2ccacf90);
    func_0x0c5964d0(param_1[0xb],0x222222,0);
    FUN_0c8113dc(param_1);
    FUN_0c811528(param_1);
    iVar4 = param_1[10];
  }
  if (iVar4 == 0) {
    return;
  }
  if ((char)param_1[0x17] != '\x04') {
SUB_0c596cf0:
    (*(code *)0x1c029299)(iVar4,1);
    return;
  }
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar4,1);
  return;
}


