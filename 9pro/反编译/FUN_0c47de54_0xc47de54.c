// FUN_0c47de54 @ 0xc47de54  (thumb)

int FUN_0c47de54(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  undefined8 uVar6;
  undefined4 uVar5;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar6 = FUN_0c064b8a(0x2c79ccd9,0x3c);
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar2 = (int *)0;
  piVar3 = (int *)*(int *)((int)uVar6 + 0x40);
  do {
    if (piVar3 == (int *)0x0) {
LAB_0c47de92:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      return (int)piVar3;
    }
    if ((uint)*(byte *)(piVar3 + 1) == (uint)((ulonglong)uVar6 >> 0x20)) {
      if (piVar2 == (int *)0x0) {
        FUN_0c064898(param_1 + 0x40);
      }
      else {
        FUN_0c478604();
      }
      goto LAB_0c47de92;
    }
    piVar2 = piVar3;
    piVar3 = (int *)*piVar3;
  } while( true );
}


