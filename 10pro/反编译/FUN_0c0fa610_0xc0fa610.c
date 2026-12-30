// FUN_0c0fa610 @ 0xc0fa610  (thumb)

int FUN_0c0fa610(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_2 == (undefined1 *)0x0) {
    return -0x16;
  }
  if (param_1 == (undefined4 *)0x0) {
    *param_2 = 0;
  }
  else {
    puVar4 = (undefined4 *)*param_1;
    if (puVar4 == (undefined4 *)0x0) {
      *param_2 = 0;
    }
    else {
      puVar5 = (undefined4 *)*puVar4;
      if (puVar5 == (undefined4 *)0x0) {
        *param_2 = 0;
      }
      else {
        puVar6 = (undefined4 *)*puVar5;
        if (puVar6 == (undefined4 *)0x0) {
          *param_2 = 0;
        }
        else {
          puVar7 = (undefined4 *)*puVar6;
          if (puVar7 == (undefined4 *)0x0) {
            *param_2 = 0;
          }
          else {
            piVar3 = (int *)*puVar7;
            if (piVar3 == (int *)0x0) {
              *param_2 = 0;
            }
            else {
              puVar1 = (undefined4 *)*piVar3;
              if (puVar1 == (undefined4 *)0x0) {
                *param_2 = 0;
              }
              else {
                iVar2 = FUN_0c0fa610(*puVar1);
                if (iVar2 < 0) {
                  return iVar2;
                }
                FUN_0c130a40(param_2,puVar1 + 7,param_3);
                if ((puVar1[2] != 0) || ((*(ushort *)((int)puVar1 + 0xe) & 0xf) == 3)) {
                  FUN_0c130a40(param_2,0x2cb47aa8,param_3);
                }
              }
              FUN_0c130a40(param_2,piVar3 + 7,param_3);
              if ((piVar3[2] != 0) || ((*(ushort *)((int)piVar3 + 0xe) & 0xf) == 3)) {
                FUN_0c130a40(param_2,0x2cb47aa8,param_3);
              }
            }
            FUN_0c130a40(param_2,puVar7 + 7,param_3);
            if ((puVar7[2] != 0) || ((*(ushort *)((int)puVar7 + 0xe) & 0xf) == 3)) {
              FUN_0c130a40(param_2,0x2cb47aa8,param_3);
            }
          }
          FUN_0c130a40(param_2,puVar6 + 7,param_3);
          if ((puVar6[2] != 0) || ((*(ushort *)((int)puVar6 + 0xe) & 0xf) == 3)) {
            FUN_0c130a40(param_2,0x2cb47aa8,param_3);
          }
        }
        FUN_0c130a40(param_2,puVar5 + 7,param_3);
        if ((puVar5[2] != 0) || ((*(ushort *)((int)puVar5 + 0xe) & 0xf) == 3)) {
          FUN_0c130a40(param_2,0x2cb47aa8,param_3);
        }
      }
      FUN_0c130a40(param_2,puVar4 + 7,param_3);
      if ((puVar4[2] != 0) || ((*(ushort *)((int)puVar4 + 0xe) & 0xf) == 3)) {
        FUN_0c130a40(param_2,0x2cb47aa8,param_3);
      }
    }
    FUN_0c130a40(param_2,param_1 + 7,param_3);
    if ((param_1[2] != 0) || ((*(ushort *)((int)param_1 + 0xe) & 0xf) == 3)) {
      FUN_0c130a40(param_2,0x2cb47aa8,param_3);
    }
  }
  return 0;
}


