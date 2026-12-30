// FUN_0c74e3f8 @ 0xc74e3f8  (thumb)

void FUN_0c74e3f8(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort uVar8;
  
  piVar4 = piRam2013c118;
  if (piRam2013c118 != (int *)0x0) {
    uVar3 = param_4 & 0xffff;
    if (uVar3 == 0x13) {
      iVar7 = FUN_0c72ad7c(*piRam2013c118 + 0x10,0xc,2,param_3 + 2,param_4);
      if (iVar7 != 0) {
        *(ushort *)(iVar7 + 0xe) = *(ushort *)(iVar7 + 0xe) & 0xfffc | (byte)param_3[4] & 3;
      }
    }
    else if (uVar3 < 0x14) {
      if (uVar3 == 3) {
        if (param_3[9] == '\x01') {
          puVar6 = *(undefined4 **)(*piRam2013c118 + 0x18);
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)ctrl_data_init(0xc);
            uVar5 = 0x81170409;
            *puVar6 = param_3;
          }
          else {
            do {
              while ((puVar6[1] == 0x6c || (puVar6[1] == -1))) {
                iVar7 = (*(code *)puVar6[2])(*puVar6,0x6c,param_3,10);
                puVar6 = (undefined4 *)puVar6[-2];
                if ((puVar6 == (undefined4 *)0x0) || (iVar7 != 0)) {
                  if (iVar7 == 1) goto LAB_0c74e488;
                  puVar6 = (undefined4 *)ctrl_data_init(0xc);
                  *puVar6 = param_3;
                  if (iVar7 != 3) goto LAB_0c74e50a;
                  uVar5 = 0x8117040a;
                  goto LAB_0c74e50c;
                }
              }
              puVar6 = (undefined4 *)puVar6[-2];
            } while (puVar6 != (undefined4 *)0x0);
            puVar6 = (undefined4 *)ctrl_data_init(0xc);
            *puVar6 = param_3;
LAB_0c74e50a:
            uVar5 = 0x81170409;
          }
LAB_0c74e50c:
          puVar6[2] = uVar5;
          *(undefined1 *)(puVar6 + 1) = 2;
          EndAxis();
        }
        else {
LAB_0c74e488:
          status_init(param_3);
        }
        status_init(0);
        return;
      }
      if ((uVar3 == 6) && (*param_3 == '\0')) {
        sVar1 = func_0x0c4c85b0(param_3 + 7);
        uVar8 = sVar1 + 1;
        if (0xf8 < uVar8) {
          param_3[0xfe] = '\0';
        }
        piVar4 = (int *)*piVar4;
        if (0xf8 < uVar8) {
          uVar8 = 0xf8;
        }
        puVar6 = (undefined4 *)piVar4[6];
        if (puVar6 != (undefined4 *)0x0) {
          do {
            if ((puVar6[1] == 6) || (puVar6[1] == -1)) {
              (*(code *)puVar6[2])(*puVar6,6,param_3,0xff);
            }
            puVar6 = (undefined4 *)puVar6[-2];
          } while (puVar6 != (undefined4 *)0x0);
          piVar4 = (int *)*piRam2013c118;
        }
        iVar7 = *piVar4;
        if (iVar7 != 0) {
          do {
            iVar2 = FUN_0c130b48(iVar7 + 4,param_3 + 1,6);
            if (iVar2 == 0) {
              FUN_0c74e250(iVar7,param_3 + 7,uVar8);
              break;
            }
            iVar7 = *(int *)(iVar7 + -4);
          } while (iVar7 != 0);
        }
      }
    }
    else if (uVar3 == 0x65) {
      FUN_0c74d810(param_3,2);
    }
  }
  status_init(param_3);
  return;
}


