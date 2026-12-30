// FUN_0c111be4 @ 0xc111be4  (thumb)

int FUN_0c111be4(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  
  if ((param_1 == 0) || (unaff_r4 = param_2, param_2 == 0)) {
    FUN_0c124180(0x2cb27228,0x10e,0);
    param_2 = unaff_r4;
    param_1 = unaff_r5;
code_r0x0c111d3e:
    *(undefined4 *)(param_2 + 8) = 0xa1ff;
  }
  else {
    func_0x0c4c8980(param_2,0,0x68);
    switch(*(ushort *)(param_1 + 0xe) & 0xf) {
    case 4:
      *(undefined4 *)(param_2 + 8) = 0x3000;
      break;
    case 5:
      *(undefined4 *)(param_2 + 8) = 0x5000;
      break;
    default:
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 8) = 0x4124;
      }
      else {
        if ((*(int *)(iVar4 + 0x24) == 0) && (*(int *)(iVar4 + 8) == 0)) {
          uVar3 = 0x92;
          uVar2 = 0;
        }
        else {
          uVar2 = 0x124;
          uVar3 = 0x1b6;
          *(undefined4 *)(param_2 + 8) = 0x124;
          iVar4 = *(int *)(param_1 + 0x10);
        }
        if ((*(int *)(iVar4 + 0x28) != 0) || (*(int *)(iVar4 + 0xc) != 0)) {
          *(uint *)(param_2 + 8) = uVar3;
          uVar2 = uVar3;
        }
        uVar3 = *(ushort *)(param_1 + 0xe) & 0xf;
        if ((int)((9U >> uVar3) << 0x1f) < 0) {
          *(uint *)(param_2 + 8) = uVar2 | 0x4000;
        }
        else if (uVar3 == 2) {
          *(uint *)(param_2 + 8) = uVar2 | 0x6000;
          if ((((*(int *)(param_1 + 0x10) != 0) &&
               (pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x10), pcVar5 != (code *)0x0)) &&
              (iVar4 = (*pcVar5)(param_1,&uStack_90), -1 < iVar4)) && ((char)uStack_90 != '\0')) {
            uVar2 = (uint)(short)uStack_80;
            *(int *)(param_2 + 0x20) = (int)((ulonglong)uStack_88 * (ulonglong)uVar2);
            *(uint *)(param_2 + 0x24) =
                 uVar2 * iStack_84 + uStack_88 * ((int)uVar2 >> 0x1f) +
                 (int)((ulonglong)uStack_88 * (ulonglong)uVar2 >> 0x20);
          }
        }
        else {
          *(uint *)(param_2 + 8) = uVar2 | 0x2000;
        }
      }
      break;
    case 7:
      *(undefined4 *)(param_2 + 8) = 0x91b6;
      iVar4 = *(int *)(param_1 + 0x10);
      if (((iVar4 != 0) && (*(code **)(iVar4 + 0x10) != (code *)0x0)) &&
         (iVar4 = (**(code **)(iVar4 + 0x10))(iVar4,0x601,&uStack_90), -1 < iVar4)) {
        *(uint *)(param_2 + 0x20) = iStack_8c * uStack_88;
        *(undefined4 *)(param_2 + 0x24) = 0;
      }
      break;
    case 8:
      if (param_3 != 0) {
        if (8 < param_3) {
          return -0x28;
        }
        uStack_90 = *(undefined4 *)(param_1 + 0x10);
        iStack_8c = 0;
        uStack_88 = 0;
        iStack_84 = 0;
        uStack_80 = 0;
        iStack_7c = 0;
        uStack_78 = 1;
        iVar1 = FUN_0c0fa06c(&uStack_90);
        iVar4 = iStack_8c;
        if (iVar1 < 0) {
          if (iStack_7c != 0) {
            aod_alarm_cb();
          }
        }
        else {
          if (iStack_8c == 0) {
            FUN_0c124180(0x2cb27228,0x6b,0);
            return -0x28;
          }
          if ((*(ushort *)(iStack_8c + 0xe) & 0xf) == 3) {
            if ((*(int *)(iStack_8c + 0x10) == 0) ||
               (pcVar5 = *(code **)(*(int *)(iStack_8c + 0x10) + 0x68), pcVar5 == (code *)0x0)) {
              FUN_0c0fa7e4(iStack_8c);
              if (iStack_7c != 0) {
                aod_alarm_cb();
              }
              iVar1 = -0x26;
              goto code_r0x0c111d16;
            }
            iVar1 = (*pcVar5)(iStack_8c,uStack_80,param_2);
          }
          else {
            iVar1 = FUN_0c111be4(iStack_8c,param_2,param_3 + 1);
          }
          FUN_0c0fa7e4(iVar4);
          if (iStack_7c != 0) {
            aod_alarm_cb();
          }
          if (-1 < iVar1) {
            return iVar1;
          }
        }
code_r0x0c111d16:
        func_0x0c4c8980(param_2,0,0x68);
        return iVar1;
      }
      goto code_r0x0c111d3e;
    case 10:
      *(undefined4 *)(param_2 + 8) = 0x11ff;
    }
  }
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x14);
  return 0;
}


