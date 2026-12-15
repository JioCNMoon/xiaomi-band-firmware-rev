// FUN_0ca14018 @ 0xca14018  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca14018(int param_1,int *param_2,int *param_3,code *param_4,code *param_5,code *param_6,
                code *param_7,code *param_8)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcStack_34;
  int iStack_2c;
  
  if (param_8 != (code *)0x0) {
    pcStack_34 = param_4 + -1;
    iStack_2c = param_1;
    if (param_2 == (int *)0x0) goto LAB_0ca1416e;
    do {
      while ((code *)*param_2 != param_5) {
LAB_0ca1404a:
        pcVar5 = (code *)*param_3;
        pcVar7 = param_8;
joined_r0x0ca14050:
        if (param_5 == pcVar5) {
          pcVar3 = (code *)param_3[1];
          pcVar5 = pcVar3 + param_3[2];
          if (param_6 < pcVar5) {
            if (pcVar3 <= param_6) {
              pcVar8 = pcVar7;
              if (pcVar5 + -(int)param_6 <= pcVar7) {
                pcVar8 = pcVar5 + -(int)param_6;
              }
              iVar1 = param_3[3];
              goto LAB_0ca1426c;
            }
            if (pcVar3 + -(int)param_6 <= pcVar7) {
              pcVar7 = pcVar3 + -(int)param_6;
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x68);
        if (((param_4 <= param_8) &&
            (pcVar3 = *(code **)(iVar1 + 0x14),
            param_6 == (code *)((int)pcVar3 * ((uint)param_6 / (uint)pcVar3)))) &&
           (pcVar3 <= param_8)) {
          iVar2 = (int)pcVar7 - (int)pcVar3 * ((uint)pcVar7 / (uint)pcVar3);
          pcVar8 = pcVar7 + -iVar2;
          iVar1 = (**(code **)(iVar1 + 4))(iVar1,param_5,param_6,param_7,pcVar8);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar2 = iVar2 - (int)pcVar7;
          goto joined_r0x0ca14158;
        }
        pcVar3 = *(code **)(iVar1 + 0x20);
        if (pcVar3 <= param_5) goto LAB_0ca14160;
        *param_3 = (int)param_5;
        uVar6 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
        iVar1 = (int)param_6 - uVar6 * ((uint)param_6 / uVar6);
        iVar4 = (int)param_6 - iVar1;
        param_3[1] = iVar4;
        iVar2 = *(int *)(param_1 + 0x68);
        uVar6 = *(uint *)(iVar2 + 0x14);
        pcStack_34 = *(code **)(iVar2 + 0x28);
        uVar6 = uVar6 * ((uint)(param_4 + -1 + uVar6 + (int)param_6) / uVar6);
        if (*(uint *)(iVar2 + 0x1c) < uVar6) {
          uVar6 = *(uint *)(iVar2 + 0x1c);
        }
        pcVar3 = (code *)((iVar1 - (int)param_6) + uVar6);
        if (pcStack_34 <= pcVar3) {
          pcVar3 = pcStack_34;
        }
        param_3[2] = (int)pcVar3;
        pcVar7 = *(code **)(*(int *)(param_1 + 0x68) + 4);
        iVar1 = (*pcVar7)(*(int *)(param_1 + 0x68),param_5,iVar4,param_3[3],pcVar3);
        if (0 < iVar1) {
LAB_0ca1421c:
          pcVar3 = (code *)0x0;
          iVar1 = FUN_0ca3dfe4(0x2ccf87fc,0x76);
LAB_0ca14226:
          iVar2 = (int)pcVar7 - (int)pcVar3 * ((uint)pcVar7 / (uint)pcVar3);
          iVar4 = (int)pcVar7 - iVar2;
          iVar1 = (**(code **)(iVar1 + 4))(iVar1,param_5,param_6,param_7,iVar4);
          if (iVar1 != 0) {
            return iVar1;
          }
          param_6 = param_6 + iVar4;
          param_8 = param_8 + (iVar2 - (int)pcVar7);
          param_7 = param_7 + iVar4;
joined_r0x0ca1425c:
          if (param_8 == (code *)0x0) {
            return 0;
          }
LAB_0ca1416e:
          do {
            pcVar3 = (code *)*param_3;
            while( true ) {
              pcVar7 = param_8;
              if (param_5 == pcVar3) {
                pcVar3 = (code *)param_3[1];
                pcVar5 = pcVar3 + param_3[2];
                if (param_6 < pcVar5) {
                  if (pcVar3 <= param_6) {
                    pcVar7 = pcVar5 + -(int)param_6;
                    if (param_8 <= pcVar5 + -(int)param_6) {
                      pcVar7 = param_8;
                    }
                    func_0x0cbbb388(param_7,param_6 + (param_3[3] - (int)pcVar3),pcVar7);
                    param_8 = param_8 + -(int)pcVar7;
                    param_7 = param_7 + (int)pcVar7;
                    param_6 = param_6 + (int)pcVar7;
                    goto joined_r0x0ca1425c;
                  }
                  pcVar7 = pcVar3 + -(int)param_6;
                  if (param_8 <= pcVar3 + -(int)param_6) {
                    pcVar7 = param_8;
                  }
                }
              }
              iVar1 = *(int *)(iStack_2c + 0x68);
              if (((param_4 <= param_8) &&
                  (pcVar3 = *(code **)(iVar1 + 0x14),
                  param_6 == (code *)((int)pcVar3 * ((uint)param_6 / (uint)pcVar3)))) &&
                 (pcVar3 <= param_8)) goto LAB_0ca14226;
              pcVar3 = *(code **)(iVar1 + 0x20);
              if (pcVar3 <= param_5) break;
              *param_3 = (int)param_5;
              uVar6 = *(uint *)(*(int *)(iStack_2c + 0x68) + 0x14);
              iVar1 = (int)param_6 - uVar6 * ((uint)param_6 / uVar6);
              iVar4 = (int)param_6 - iVar1;
              param_3[1] = iVar4;
              iVar2 = *(int *)(iStack_2c + 0x68);
              uVar6 = *(uint *)(iVar2 + 0x14);
              uVar6 = uVar6 * ((uint)(pcStack_34 + uVar6 + (int)param_6) / uVar6);
              if (*(uint *)(iVar2 + 0x1c) < uVar6) {
                uVar6 = *(uint *)(iVar2 + 0x1c);
              }
              uVar6 = (iVar1 - (int)param_6) + uVar6;
              if (*(uint *)(iVar2 + 0x28) <= uVar6) {
                uVar6 = *(uint *)(iVar2 + 0x28);
              }
              param_3[2] = uVar6;
              pcVar7 = *(code **)(*(int *)(iStack_2c + 0x68) + 4);
              iVar1 = (*pcVar7)(*(int *)(iStack_2c + 0x68),param_5,iVar4,param_3[3],uVar6);
              if (0 < iVar1) goto LAB_0ca1421c;
              if (iVar1 != 0) {
                return iVar1;
              }
              pcVar3 = (code *)*param_3;
            }
LAB_0ca14160:
            iStack_2c = FUN_0ca3dfe4(0x2ccf87fc,0x6b,0);
            pcStack_34 = pcVar3;
          } while( true );
        }
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      pcVar3 = (code *)param_2[1];
      pcVar7 = pcVar3 + param_2[2];
      if (pcVar7 <= param_6) goto LAB_0ca1404a;
      if (param_6 < pcVar3) {
        pcVar5 = (code *)*param_3;
        pcVar7 = pcVar3 + -(int)param_6;
        if (param_8 <= pcVar3 + -(int)param_6) {
          pcVar7 = param_8;
        }
        goto joined_r0x0ca14050;
      }
      pcVar8 = pcVar7 + -(int)param_6;
      if (param_8 <= pcVar7 + -(int)param_6) {
        pcVar8 = param_8;
      }
      iVar1 = param_2[3];
LAB_0ca1426c:
      func_0x0cbbb388(param_7,param_6 + (iVar1 - (int)pcVar3),pcVar8);
      iVar2 = -(int)pcVar8;
joined_r0x0ca14158:
      param_7 = param_7 + (int)pcVar8;
      param_6 = param_6 + (int)pcVar8;
      param_8 = param_8 + iVar2;
    } while (param_8 != (code *)0x0);
  }
  return 0;
}


