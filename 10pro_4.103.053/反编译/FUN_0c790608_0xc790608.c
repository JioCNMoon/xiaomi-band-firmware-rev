// FUN_0c790608 @ 0xc790608  (thumb)

undefined8 * FUN_0c790608(undefined8 *param_1,int param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  iVar2 = FUN_0c790310();
  iVar3 = FUN_0c78b674();
  iVar4 = FUN_0c78c38c();
  *param_1 = 0;
  switch(param_3) {
  case 7:
    if (param_4 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0c74);
      uVar6 = 0xffffffff;
      goto LAB_0c790682;
    }
    (**(code **)(iVar3 + 4))(*param_4,param_4[1],*(undefined2 *)(*param_4 + 0x48));
    break;
  default:
    uVar6 = 0xffffffff;
    goto LAB_0c790682;
  case 10:
    if (param_4 == (int *)0x0) {
      (**(code **)(iVar4 + 8))();
    }
    else {
      (**(code **)(iVar4 + 0xc))(*param_4,(char)param_4[1]);
    }
    break;
  case 0xb:
    if (param_4 != (int *)0x0) {
      (**(code **)(iVar4 + 0x10))(*param_4,param_4[1]);
    }
    break;
  case 0xc:
    (**(code **)(iVar4 + 0x14))();
    break;
  case 0x15:
    if (param_4 != (int *)0x0) {
      iVar2 = FUN_0ca4803c(param_4);
      *(bool *)(param_2 + 0x24) = iVar2 == 1;
    }
    break;
  case 0x17:
    if (param_4 != (int *)0x0) {
      uVar6 = FUN_0ca4803c(param_4);
      *(undefined4 *)(param_2 + 0x28) = uVar6;
    }
    break;
  case 0x19:
    if (param_4 != (int *)0x0) {
      pcVar8 = *(code **)(iVar2 + 0x20);
LAB_0c790722:
      iVar2 = FUN_0ca4803c(param_4);
      (*pcVar8)(iVar2 == 1);
    }
    break;
  case 0x1a:
    if (param_4 != (int *)0x0) {
      pcVar8 = *(code **)(iVar2 + 0x28);
      goto LAB_0c790722;
    }
    break;
  case 0x1d:
    (**(code **)(iVar2 + 0x14))(param_4);
    break;
  case 0x1e:
    FUN_0c924490();
    (**(code **)(iVar4 + 8))();
    (**(code **)(iVar4 + 0x14))();
    FUN_0c5f5820(param_2,0);
    break;
  case 0x1f:
    (**(code **)(iVar2 + 0x14))(0);
  case 0x1c:
    (**(code **)(iVar2 + 0x18))();
    FUN_0c5f5820(param_2,0);
    break;
  case 0x25:
    uVar11 = FUN_0c78e8a8();
    iVar2 = (int)uVar11;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(iVar2 + 8))
                        ((uint)param_4 & 0xffff,(int)((ulonglong)uVar11 >> 0x20),iVar2);
    }
    FUN_0c5f5820(param_2,1,iVar2);
    break;
  case 0x26:
    puVar5 = (undefined4 *)FUN_0c78e8a8();
    if ((((param_4 == (int *)0x0) || (puVar5 == (undefined4 *)0x0)) || (*param_4 == 0)) ||
       (param_4[1] == 0)) {
LAB_0c790800:
      uRam2010fc94 = 0;
    }
    else {
      iVar2 = (*(code *)puVar5[1])();
      uVar7 = (uint)*(byte *)(param_4 + 2);
      if (uVar7 == 0) goto LAB_0c790800;
      if (iVar2 == 0) {
        uVar9 = 0;
        uVar10 = 0;
        do {
          while( true ) {
            sVar1 = *(short *)(*param_4 + uVar10 * 2);
            if (sVar1 != 0) break;
LAB_0c790824:
            uVar10 = uVar10 + 1;
            if (uVar7 <= (uVar10 & 0xff)) goto LAB_0c790830;
          }
          iVar2 = (*(code *)*puVar5)((int)sVar1);
          if (iVar2 == 0) {
            uVar7 = (uint)*(byte *)(param_4 + 2);
            goto LAB_0c790824;
          }
          iVar3 = uVar9 * 0x4c;
          *(short *)(iVar3 + 0x2010fc98) = sVar1;
          *(undefined4 *)(iVar3 + 0x2010fc9c) = *(undefined4 *)(param_4[1] + uVar10 * 4);
          *(undefined2 *)(iVar3 + 0x2010fca0) = *(undefined2 *)(iVar2 + 2);
          if (*(int *)(iVar2 + 4) == 0) {
            *(undefined1 *)(iVar3 + 0x2010fca2) = 0;
          }
          else {
            FUN_0ca46938((short)uVar9 * 0x4c + 0x2010fca2,0x40,0x2cbe8de4);
          }
          uVar7 = (uint)*(byte *)(param_4 + 2);
          uVar10 = uVar10 + 1;
          uVar9 = uVar9 + 1 & 0xff;
          if (uVar7 <= (uVar10 & 0xff)) goto LAB_0c790830;
        } while (uVar9 != 5);
LAB_0c7907ee:
        uRam2010fc94 = 5;
      }
      else {
        uVar10 = 0;
        uVar9 = 0;
LAB_0c790854:
        do {
          sVar1 = *(short *)(*param_4 + uVar10 * 2);
          if (sVar1 != 0) {
            iVar2 = (*(code *)*puVar5)((int)sVar1);
            if (iVar2 != 0) {
              iVar3 = uVar9 * 0x4c;
              *(short *)(iVar3 + 0x2010fc98) = sVar1;
              *(undefined4 *)(iVar3 + 0x2010fc9c) = *(undefined4 *)(param_4[1] + uVar10 * 4);
              *(undefined2 *)(iVar3 + 0x2010fca0) = *(undefined2 *)(iVar2 + 2);
              if ((*(int *)(iVar2 + 8) == 0) && (*(int *)(iVar2 + 4) == 0)) {
                *(undefined1 *)(iVar3 + 0x2010fca2) = 0;
              }
              else {
                FUN_0ca46938((short)uVar9 * 0x4c + 0x2010fca2,0x40,0x2cbe8de4);
              }
              uVar7 = (uint)*(byte *)(param_4 + 2);
              uVar10 = uVar10 + 1;
              uVar9 = uVar9 + 1 & 0xff;
              if (uVar7 <= (uVar10 & 0xff)) break;
              if (uVar9 == 5) goto LAB_0c7907ee;
              goto LAB_0c790854;
            }
            uVar7 = (uint)*(byte *)(param_4 + 2);
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xff) < uVar7);
LAB_0c790830:
        uRam2010fc94 = (undefined1)uVar9;
      }
    }
    uRam2010fc90 = 0x2010fc98;
    FUN_0c5f5820(param_2,2);
  }
  uVar6 = 0;
LAB_0c790682:
  *(undefined4 *)param_1 = uVar6;
  return param_1;
}


