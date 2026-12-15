// FUN_0ca6b50c @ 0xca6b50c  (thumb)

void FUN_0ca6b50c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (puRam20135908 == (undefined4 *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
    puVar3 = puRam20135908;
    puVar6 = (undefined4 *)0x0;
    do {
      while (puVar8 = puVar3, puVar3 = (undefined4 *)*puVar8, puVar8[3] != param_1) {
        puVar8 = puVar6;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0ca6b53a;
      }
      if (puRam20135908 != (undefined4 *)0x0) {
        puVar7 = puRam20135908;
        if (puRam20135908 == puVar8) {
          puRam20135908 = puVar3;
          if (puRam2013590c == puVar8) {
            puRam2013590c = (undefined4 *)0x0;
          }
        }
        else {
          do {
            do {
              while (puVar4 = puVar7, puVar7 = (undefined4 *)*puVar4, puVar7 != puVar8) {
                if (puVar7 == (undefined4 *)0x0) goto LAB_0ca6b58c;
              }
            } while (puRam20135908 == (undefined4 *)0x0);
            if (puRam2013590c == puVar8) {
              uVar2 = 0;
              puRam2013590c = puVar4;
            }
            else {
              uVar2 = *puVar8;
            }
            *puVar4 = uVar2;
            *puVar8 = 0;
            puVar7 = (undefined4 *)*puVar4;
          } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
        }
      }
LAB_0ca6b58c:
      *puVar8 = 0;
      puVar7 = puVar8;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar6 = puVar8;
        puVar7 = puVar5;
      }
      puVar5 = puVar7;
      puVar6 = puVar8;
    } while (puVar3 != (undefined4 *)0x0);
LAB_0ca6b53a:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
    while (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar5;
      puVar6 = puVar7;
      if (puVar8 == puVar5) {
        FUN_0ca6bafc(puVar8,1,0);
        if (puVar7 == (undefined4 *)0x0) {
          return;
        }
        puVar8 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)*puVar7;
        puVar5 = puVar7;
      }
      *puVar5 = puVar3;
      FUN_0ca6bafc(puVar5,1,0);
      puVar5 = puVar6;
    }
  }
  return;
}


