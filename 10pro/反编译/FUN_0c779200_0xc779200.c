// FUN_0c779200 @ 0xc779200  (thumb)

void FUN_0c779200(short *param_1,undefined4 param_2,short *param_3)

{
  short *psVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined1 *puVar7;
  
  if (param_1 != (short *)0x0) {
    psVar1 = *(short **)*puRam2013c484;
    if (*(short **)*puRam2013c484 == (short *)0x0) {
      psVar6 = (short *)0x0;
      param_1 = psVar6;
    }
    else {
      do {
        if (psVar1[0x12] == *param_3) {
          if ((*(uint *)(psVar1 + 0x10) & 0x40) != 0) {
            psVar6 = (short *)0x0;
            param_1 = (short *)0x0;
            break;
          }
          puVar7 = *(undefined1 **)(*(int *)(psVar1 + 6) + 0x14);
          psVar6 = (short *)ctrl_data_init(0x12);
          psVar6[1] = 0;
          psVar6[2] = 0;
          psVar6[3] = 0;
          psVar6[4] = 0;
          psVar6[5] = 0;
          psVar6[6] = 0;
          psVar6[7] = 0;
          psVar6[8] = 0;
          if ((puVar7 != (undefined1 *)0x0) && ((int)((uint)(byte)puVar7[1] << 0x1d) < 0)) {
            if ((int)((uint)(byte)puVar7[1] << 0x1f) < 0) {
              FUN_0c72a0f0(0x2cc82db4);
              func_0x0c4c8db0(psVar6 + 1,puVar7 + 4,*puVar7);
              param_1 = (short *)0x0;
            }
            else {
              if (*(int *)(psVar1 + 2) != 0) goto LAB_0c7792f2;
              puVar2 = (undefined2 *)ctrl_data_init(2);
              *puVar2 = 0;
              *(char *)((int)puVar2 + 1) = (char)((ushort)param_3[5] >> 8);
              *(char *)puVar2 = (char)param_3[5];
              param_1 = (short *)ctrl_data_init(2);
              *param_1 = 0;
              FUN_0c766e88(param_3 + 1,puVar2,param_1);
              status_init(puVar2);
              if (((char)*param_1 != puVar7[2]) || (*(char *)((int)param_1 + 1) != puVar7[3])) {
                FUN_0c72a0f0(0x2cc82e08);
                break;
              }
              FUN_0c766fa4(psVar6 + 1,param_1,*puVar7);
              FUN_0c72a0f0(0x2cc82dd4);
            }
LAB_0c779322:
            *psVar6 = *param_3;
            FUN_0c73e50c(0,psVar6,0x5ba7a01a);
            *(char *)(psVar1 + 0x13) = -0x11;
            goto LAB_0c779250;
          }
          if (*(int *)(psVar1 + 2) == 0) {
            FUN_0c72a0f0(0x2cc82e8c);
          }
          else {
LAB_0c7792f2:
            if ((*(uint *)(psVar1 + 0x10) & 0x10) == 0) {
              param_1 = (short *)FUN_0c766de8(psVar1);
              uVar3 = *(undefined4 *)(param_1 + 2);
              uVar4 = *(undefined4 *)(param_1 + 4);
              uVar5 = *(undefined4 *)(param_1 + 6);
              *(undefined4 *)(psVar6 + 1) = *(undefined4 *)param_1;
              *(undefined4 *)(psVar6 + 3) = uVar3;
              *(undefined4 *)(psVar6 + 5) = uVar4;
              *(undefined4 *)(psVar6 + 7) = uVar5;
              FUN_0c72a0f0(0x2cc82e6c);
              goto LAB_0c779322;
            }
            FUN_0c72a0f0(0x2cc82e38);
          }
          param_1 = (short *)0x0;
          break;
        }
        psVar6 = *(short **)(psVar1 + -4);
        psVar1 = psVar6;
        param_1 = psVar6;
      } while (psVar6 != (short *)0x0);
    }
    status_init(psVar6);
    psVar1 = (short *)ctrl_data_init(2);
    *psVar1 = *param_3;
    FUN_0c73e50c(0,psVar1,0x5b9c601b);
  }
LAB_0c779250:
  status_init(param_1);
  status_init(param_3);
  return;
}


