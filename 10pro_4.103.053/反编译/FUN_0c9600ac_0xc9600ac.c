// FUN_0c9600ac @ 0xc9600ac  (thumb)

uint FUN_0c9600ac(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte abStack_4a [2];
  int iStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  byte *pbStack_40;
  undefined4 uStack_3c;
  int iStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  byte *pbStack_28;
  undefined4 uStack_24;
  
  piVar2 = (int *)param_1[0x2a];
  iVar3 = *(int *)(*param_1 + 4);
  switch(iVar3) {
  case 0:
    abStack_4a[1] = 0x2c;
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar3 = 3;
      iStack_48 = piVar2[2];
      uStack_44 = (undefined2)piVar2[1];
      uStack_3c = 1;
      pbStack_28 = abStack_4a;
      uStack_24 = 1;
      uStack_2a = 1;
      pbStack_40 = abStack_4a + 1;
      uStack_42 = 0x40;
      iStack_30 = iStack_48;
      uStack_2c = uStack_44;
      while (uVar1 = FUN_0c94b950(piVar2,&iStack_48,2), (int)uVar1 < 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return uVar1;
        }
      }
LAB_0c96028e:
      return (int)(uint)abStack_4a[0] >> 7;
    }
    break;
  case 1:
    abStack_4a[1] = 0x2c;
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar3 = 3;
      iStack_48 = piVar2[2];
      uStack_44 = (undefined2)piVar2[1];
      uStack_3c = 1;
      pbStack_28 = abStack_4a;
      uStack_24 = 1;
      uStack_2a = 1;
      pbStack_40 = abStack_4a + 1;
      uStack_42 = 0x40;
      iStack_30 = iStack_48;
      uStack_2c = uStack_44;
      do {
        uVar1 = FUN_0c94b950(piVar2,&iStack_48,2);
        if (-1 < (int)uVar1) {
          return ((uint)abStack_4a[0] << 0x19) >> 0x1f;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return uVar1;
    }
    break;
  case 2:
    abStack_4a[1] = 0x2c;
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar3 = 3;
      iStack_48 = piVar2[2];
      uStack_44 = (undefined2)piVar2[1];
      uStack_3c = 1;
      pbStack_28 = abStack_4a;
      uStack_24 = 1;
      uStack_2a = 1;
      pbStack_40 = abStack_4a + 1;
      uStack_42 = 0x40;
      iStack_30 = iStack_48;
      uStack_2c = uStack_44;
      do {
        uVar1 = FUN_0c94b950(piVar2,&iStack_48,2);
        if (-1 < (int)uVar1) {
          return ((uint)abStack_4a[0] << 0x1a) >> 0x1f;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return uVar1;
    }
    break;
  case 3:
    abStack_4a[1] = 0x29;
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iStack_48 = piVar2[2];
      uStack_44 = (undefined2)piVar2[1];
      uStack_3c = 1;
      pbStack_28 = abStack_4a;
      uStack_24 = 1;
      uStack_2a = 1;
      pbStack_40 = abStack_4a + 1;
      uStack_42 = 0x40;
      iStack_30 = iStack_48;
      uStack_2c = uStack_44;
      while (uVar1 = FUN_0c94b950(piVar2,&iStack_48,2), (int)uVar1 < 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return uVar1;
        }
      }
      goto LAB_0c96028e;
    }
    break;
  case 4:
    abStack_4a[1] = 0x2a;
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar3 = 3;
      iStack_48 = piVar2[2];
      uStack_44 = (undefined2)piVar2[1];
      uStack_3c = 1;
      pbStack_28 = abStack_4a;
      uStack_24 = 1;
      uStack_2a = 1;
      pbStack_40 = abStack_4a + 1;
      uStack_42 = 0x40;
      iStack_30 = iStack_48;
      uStack_2c = uStack_44;
      while (uVar1 = FUN_0c94b950(piVar2,&iStack_48,2), (int)uVar1 < 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return uVar1;
        }
      }
      goto LAB_0c96028e;
    }
    break;
  case 5:
    abStack_4a[1] = 0x27;
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar3 = 3;
      iStack_48 = piVar2[2];
      uStack_44 = (undefined2)piVar2[1];
      uStack_3c = 1;
      pbStack_28 = abStack_4a;
      uStack_24 = 1;
      uStack_2a = 1;
      pbStack_40 = abStack_4a + 1;
      uStack_42 = 0x40;
      iStack_30 = iStack_48;
      uStack_2c = uStack_44;
      while (uVar1 = FUN_0c94b950(piVar2,&iStack_48,2), (int)uVar1 < 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return uVar1;
        }
      }
      goto LAB_0c96028e;
    }
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccecfdc,0x2ce0e268,0x2cbd7260,iVar3);
    return 0xffffffea;
  }
  return 0xffffffed;
}


