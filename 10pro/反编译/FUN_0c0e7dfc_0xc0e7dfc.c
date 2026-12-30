// FUN_0c0e7dfc @ 0xc0e7dfc  (thumb)

int FUN_0c0e7dfc(uint param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined1 uVar13;
  int iVar14;
  undefined8 uVar15;
  
  if (1 < param_1) {
    iVar8 = FUN_0c124180(0x2cb24c3c,0x13b,0);
    uVar3 = *(uint *)(iVar8 + -0x34);
    if (1 < uVar3) {
      iVar8 = FUN_0c124180(0x2cb24c3c,0x192,0);
      if (*(uint *)(iVar8 + -0x34) < 2) {
        return (int)*(char *)(*(uint *)(iVar8 + -0x34) * 0x100 + 0x200ee950);
      }
      iVar8 = FUN_0c124180(0x2cb24c3c,0x1e0,0);
      if (*(uint *)(iVar8 + -0x34) < 2) {
        uVar3 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        pcVar7 = *(code **)(*(int *)(*(uint *)(iVar8 + -0x34) * 0x100 + 0x200eea48) + 0xc);
        if (pcVar7 != (code *)0x0) {
          iVar8 = (*pcVar7)();
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar3 & 0xff);
          }
          return iVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar3 & 0xff);
        }
        return 0;
      }
      uVar15 = FUN_0c124180(0x2cb24c6c,0x50,0);
      puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
      uVar3 = *(uint *)((int)uVar15 + -0x34);
      if (uVar3 < 2) {
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar2 = getBasePriority();
          bVar6 = (byte)uVar2;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        *puVar5 = 0;
        iVar8 = uVar3 * 0x100;
        puVar10 = *(undefined4 **)(iVar8 + 0x200ee958);
        puVar5[1] = puVar10;
        if (*(int *)(iVar8 + 0x200ee954) == 0) {
          *(undefined4 **)(iVar8 + 0x200ee954) = puVar5;
        }
        else {
          *puVar10 = puVar5;
        }
        *(undefined4 **)(uVar3 * 0x100 + 0x200ee958) = puVar5;
        *(undefined1 *)(puVar5 + 4) = 0xff;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
        return 0;
      }
      uVar15 = FUN_0c124180(0x2cb24c9c,0x41,0);
      piVar9 = (int *)((ulonglong)uVar15 >> 0x20);
      uVar3 = *(uint *)((int)uVar15 + -0x34);
      if (1 < uVar3) {
        uVar15 = FUN_0c124180(0x2cb24cc8,0x40,0);
        iVar8 = FUN_0c0e7f04(*(undefined4 *)((int)uVar15 + -0x34),(int)((ulonglong)uVar15 >> 0x20),
                             *(undefined4 *)((int)uVar15 + -0x38));
        return iVar8;
      }
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar2 = getBasePriority();
        bVar6 = (byte)uVar2;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar8 = *piVar9;
      piVar11 = (int *)piVar9[1];
      if (piVar11 == (int *)0x0) {
        *(int *)(uVar3 * 0x100 + 0x200ee954) = iVar8;
      }
      else {
        *piVar11 = iVar8;
      }
      if (iVar8 == 0) {
        *(int **)(uVar3 * 0x100 + 0x200ee958) = piVar11;
      }
      else {
        *(int **)(iVar8 + 4) = piVar11;
      }
      *piVar9 = 0;
      piVar9[1] = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar6);
      }
      return 0;
    }
    uVar13 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
      uVar13 = (undefined1)uVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar8 = uVar3 * 0x100;
    iVar12 = uVar3 * 0x100 + 0x200ee950;
    pcVar7 = *(code **)(*(int *)(uVar3 * 0x100 + 0x200eea48) + 0xc);
    if (pcVar7 == (code *)0x0) {
      iVar14 = FUN_0c0e7cf0(uVar3,0);
      if (iVar14 != 0) {
LAB_0c0e801c:
        iVar4 = (int)*(char *)(iVar8 + 0x200ee950);
        FUN_0c0e7cf0(uVar3,iVar4,1);
        goto LAB_0c0e7f4e;
      }
      FUN_0c0e7b34(iVar12,*(undefined1 *)(iVar8 + 0x200ee950),0);
      iVar4 = 0;
LAB_0c0e7fc6:
      for (piVar9 = *(int **)(iVar8 + 0x200ee954); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        while ((code *)piVar9[3] == (code *)0x0) {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c0e7fec;
        }
        (*(code *)piVar9[3])(piVar9,uVar3,iVar4);
      }
LAB_0c0e7fec:
      pcVar7 = *(code **)(*(int *)(iVar8 + 0x200eea48) + 8);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(uVar3,iVar4);
      }
      if (iVar4 == -1) goto LAB_0c0e7fa4;
    }
    else {
      iVar4 = (*pcVar7)();
      if (iVar4 == -1) {
        FUN_0c0e7b34(iVar12,*(undefined1 *)(iVar8 + 0x200ee950),0xffffffff);
        iVar14 = 0;
        goto LAB_0c0e7fc6;
      }
      iVar14 = FUN_0c0e7cf0(uVar3,iVar4,0);
      if (iVar14 != 0) goto LAB_0c0e801c;
LAB_0c0e7f4e:
      FUN_0c0e7b34(iVar12,*(undefined1 *)(iVar8 + 0x200ee950),iVar4);
      if (iVar4 <= (int)(uint)*(byte *)(iVar8 + 0x200ee950)) goto LAB_0c0e7fc6;
      for (iVar12 = *(int *)(iVar8 + 0x200ee958); iVar12 != 0; iVar12 = *(int *)(iVar12 + 4)) {
        while (*(code **)(iVar12 + 0xc) == (code *)0x0) {
          iVar12 = *(int *)(iVar12 + 4);
          if (iVar12 == 0) goto LAB_0c0e7f92;
        }
        (**(code **)(iVar12 + 0xc))(iVar12,uVar3,iVar4);
      }
LAB_0c0e7f92:
      pcVar7 = *(code **)(*(int *)(iVar8 + 0x200eea48) + 8);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(uVar3,iVar4);
      }
    }
    *(char *)(iVar8 + 0x200ee950) = (char)iVar4;
LAB_0c0e7fa4:
    FUN_0c0e8260(uVar3,uVar13);
    return iVar14;
  }
  uVar2 = FUN_0c0e8248();
  iVar12 = param_1 * 0x100;
  iVar8 = param_1 * 0x100 + 0x200ee950;
  if (param_2 == -1) {
    FUN_0c0e7b34(iVar8,*(undefined1 *)(iVar12 + 0x200ee950),0xffffffff);
    iVar14 = 0;
LAB_0c0e7e32:
    for (piVar9 = *(int **)(iVar12 + 0x200ee954); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      while ((code *)piVar9[3] == (code *)0x0) {
        piVar9 = (int *)*piVar9;
        if (piVar9 == (int *)0x0) goto LAB_0c0e7e4e;
      }
      (*(code *)piVar9[3])(piVar9,param_1,param_2);
    }
LAB_0c0e7e4e:
    pcVar7 = *(code **)(*(int *)(iVar12 + 0x200eea48) + 8);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1,param_2);
    }
    if (param_2 == -1) goto LAB_0c0e7e64;
  }
  else {
    iVar14 = FUN_0c0e7cf0(param_1,param_2,0);
    if (iVar14 != 0) {
      param_2 = (int)*(char *)(iVar12 + 0x200ee950);
      FUN_0c0e7cf0(param_1,param_2,1);
    }
    FUN_0c0e7b34(iVar8,*(undefined1 *)(iVar12 + 0x200ee950),param_2);
    if (param_2 <= (int)(uint)*(byte *)(iVar12 + 0x200ee950)) goto LAB_0c0e7e32;
    for (iVar8 = *(int *)(iVar12 + 0x200ee958); iVar8 != 0; iVar8 = *(int *)(iVar8 + 4)) {
      while (*(code **)(iVar8 + 0xc) == (code *)0x0) {
        iVar8 = *(int *)(iVar8 + 4);
        if (iVar8 == 0) goto LAB_0c0e7eba;
      }
      (**(code **)(iVar8 + 0xc))(iVar8,param_1,param_2);
    }
LAB_0c0e7eba:
    pcVar7 = *(code **)(*(int *)(iVar12 + 0x200eea48) + 8);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1,param_2);
    }
  }
  *(char *)(iVar12 + 0x200ee950) = (char)param_2;
LAB_0c0e7e64:
  FUN_0c0e8260(param_1,uVar2);
  return iVar14;
}


