//  @ 0xc1c6378  (thumb)

void FUN_0c1c6378(int param_1,int *param_2,short *param_3,int param_4)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_54;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  undefined1 auStack_38 [12];
  
  if (param_4 == 0) {
    uVar4 = 0x42;
    uVar8 = 0x2c67de72;
  }
  else {
    if (*(byte *)((int)param_2 + 0xd) < 3) {
      return;
    }
    if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
      piVar2 = (int *)FUN_0c1c1c78(param_4,param_2[2] & 0xffffffU |
                                           (uint)*(byte *)(param_2 + 3) << 0x18,param_2[4]);
      if (piVar2 != (int *)0x0) {
        if (piVar2[8] != 0) {
          func_0x0c1d97ec(2,0x2c67de54,0x101,0x2c67e0a0,0x2c67de92);
          iVar5 = piVar2[8];
          goto LAB_0c1c63fa;
        }
        if (piVar2[6] != 0) {
          FUN_0c1ba580(&sStack_40,param_3);
          if (*param_2 != 0x1000000) {
            app_timer_create_new
                      (&sStack_40,(int)(short)((param_3[2] + 1) - *param_3),
                       (int)(short)((param_3[3] + 1) - param_3[1]),(int)(short)*param_2,
                       *(short *)((int)param_2 + 2),param_2 + 1);
            sStack_40 = sStack_40 + *param_3;
            sStack_3e = sStack_3e + param_3[1];
            sStack_3c = *param_3 + sStack_3c;
            sStack_3a = param_3[1] + sStack_3a;
          }
          uVar4 = *(undefined4 *)(param_1 + 0xc);
          iVar5 = func_0x0c1d7a44(auStack_38,uVar4,&sStack_40);
          if (iVar5 == 0) {
            return;
          }
          *(undefined1 **)(param_1 + 0xc) = auStack_38;
          if (*(code **)(param_1 + 0x18) != (code *)0x0) {
            (**(code **)(param_1 + 0x18))
                      (param_1,param_2,param_3,piVar2[6],*(byte *)(piVar2 + 5) & 0x1f);
          }
          *(undefined4 *)(param_1 + 0xc) = uVar4;
          return;
        }
        iVar5 = func_0x0c1d7a44(&sStack_48,*(undefined4 *)(param_1 + 0xc),param_3);
        if (iVar5 == 0) {
          return;
        }
        iVar5 = (int)(short)((sStack_44 + 1) - sStack_48);
        uVar4 = func_0x0c1d9b80(iVar5 << 2);
        uVar8 = *(undefined4 *)(param_1 + 0xc);
        FUN_0c1ba580(&sStack_40,&sStack_48);
        sVar1 = *param_3;
        sStack_3a = sStack_3e;
        iVar7 = (int)sStack_46;
        iStack_54 = iVar7 - param_3[1];
        while( true ) {
          if (sStack_42 < iVar7) {
            *(undefined4 *)(param_1 + 0xc) = uVar8;
            func_0x0c1d99dc(uVar4);
            return;
          }
          iVar3 = func_0x0c1d7a44(auStack_38,uVar8,&sStack_40);
          if (iVar3 != 0) break;
LAB_0c1c65ae:
          iVar7 = iVar7 + 1;
        }
        pcVar6 = *(code **)(*piVar2 + 8);
        if (pcVar6 != (code *)0x0) {
          iVar3 = (*pcVar6)(*piVar2,piVar2,(int)(short)(sStack_48 - sVar1),(int)(short)iStack_54,
                            iVar5,uVar4);
          if (iVar3 == 1) {
            *(undefined1 **)(param_1 + 0xc) = auStack_38;
            if (*(code **)(param_1 + 0x18) != (code *)0x0) {
              (**(code **)(param_1 + 0x18))
                        (param_1,param_2,&sStack_40,uVar4,*(byte *)(piVar2 + 5) & 0x1f);
            }
            sStack_3e = sStack_3e + 1;
            sStack_3a = sStack_3a + 1;
            iStack_54 = iStack_54 + 1;
            goto LAB_0c1c65ae;
          }
        }
        render_list(piVar2);
        func_0x0c1d97ec(2,0x2c67de54,0x144,0x2c67e0a0,0x2c67dea3);
        func_0x0c1d99dc(uVar4);
        *(undefined4 *)(param_1 + 0xc) = uVar8;
      }
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x1c))();
      if (iVar5 != 0) {
        return;
      }
    }
    uVar4 = 0x54;
    uVar8 = 0x2c67de92;
  }
  func_0x0c1d97ec(2,0x2c67de54,uVar4,0x2c67e131,uVar8);
  iVar5 = 0x2c67de8a;
LAB_0c1c63fa:
  FUN_0c1c6330(param_1,param_3,iVar5);
  return;
}


