// FUN_0c818550 @ 0xc818550  (thumb)

/* WARNING: Possible PIC construction at 0x0c81c16a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81c16e) */
/* WARNING: Removing unreachable block (ram,0x0c81a578) */
/* WARNING: Removing unreachable block (ram,0x0c81a5fa) */
/* WARNING: Removing unreachable block (ram,0x0c81a5ae) */
/* WARNING: Removing unreachable block (ram,0x0c81a5ba) */

void FUN_0c818550(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  cVar2 = cRam20115165;
  cVar1 = *(char *)(*param_1 + 4);
  pcVar6 = (char *)**(undefined4 **)(*param_1 + 0xc);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    if (cVar1 != '\0') {
      cRam20115165 = '\0';
    }
    return;
  }
  if (cRam20115165 == '\0') {
    cRam20115165 = '\x01';
  }
  if (cVar1 != '\0') {
    cRam20115165 = '\0';
  }
  iVar3 = FUN_0c81e0f4();
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 0x34))(iVar3,pcVar6);
  }
  iVar3 = FUN_0c81e0f4();
  uVar7 = *(undefined4 *)(iVar3 + 8);
  piVar4 = (int *)FUN_0c81e0f4();
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
    return;
  }
  if (((cVar2 == '\0') || (iRam2011530c == 0)) || (iVar5 = func_0x0c597298(), iVar3 != iVar5)) {
    func_0x0c5972e8(iVar3);
    iRam2011530c = func_0x0c597170(iVar3);
    func_0x0c595e50(iRam2011530c,&UNK_0c81bb31,0x27,0);
    FUN_0c909364(iRam2011530c,0x20119f74,0xff,0);
    func_0x0c5966a0(iRam2011530c,0xffffff,0);
    func_0x0c596868(iRam2011530c,0xff,0);
    func_0x0c597290(iRam2011530c,9,0);
    func_0x0c596ca0(iRam2011530c,0);
    func_0x0c5964c0(iRam2011530c,0x144);
    func_0x0c595b38(iRam2011530c,2,0);
  }
  else if (iRam2011530c == 0) {
    return;
  }
  (*(code *)0x1c075625)(iRam2011530c,uVar7);
  return;
}


