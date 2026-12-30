// FUN_0c06f78c @ 0xc06f78c  (thumb)

undefined4 FUN_0c06f78c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  byte bVar8;
  undefined8 uVar10;
  undefined4 uVar9;
  
  uVar10 = CONCAT44(param_2,param_1);
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar7 = puRam200afd44;
  if (puRam200afd44 == (undefined4 *)0x0) goto LAB_0c06f7c4;
  uRam20097ffc = uRam20097ffc - 1;
  uVar9 = 0;
  puVar2 = (undefined4 *)*puRam200afd44;
  if ((uRam20097ffc & 0x8000) == 0) goto LAB_0c06f7c2;
  uVar5 = 0xdd;
  uVar4 = 0x2c5e5a86;
  puRam200afd44 = (undefined4 *)*puRam200afd44;
  while( true ) {
    uVar9 = 0;
    uVar10 = FUN_0c064b8a(uVar4,uVar5);
    puVar2 = puRam200afd44;
LAB_0c06f7c2:
    puRam200afd44 = puVar2;
    puVar7[1] = uVar9;
LAB_0c06f7c4:
    piVar6 = (int *)((ulonglong)uVar10 >> 0x20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    if (puVar7 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    puVar7[1] = (int)uVar10;
    *puVar7 = 0;
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar3 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*piVar6 == 0) break;
    if ((undefined4 *)piVar6[1] != (undefined4 *)0x0) {
      *(undefined4 *)piVar6[1] = puVar7;
LAB_0c06f7e2:
      piVar6[1] = (int)puVar7;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar3);
      }
      return 0;
    }
    uVar5 = 0x48;
    uVar4 = 0x2c5e5a9d;
  }
  *piVar6 = (int)puVar7;
  goto LAB_0c06f7e2;
}


