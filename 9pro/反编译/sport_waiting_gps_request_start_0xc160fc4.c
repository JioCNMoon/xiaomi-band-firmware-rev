// sport_waiting_gps_request_start @ 0xc160fc4  (thumb)

undefined8 sport_waiting_gps_request_start(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined4 extraout_r1_00;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  int *piStack_48;
  int iStack_44;
  undefined4 auStack_40 [3];
  int iStack_34;
  int iStack_2c;
  
  if (*(int *)(param_2 + 0x44) == 3) {
    uVar10 = FUN_0c14dd54(param_1,0xb);
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    iVar1 = (int)uVar10;
    if (iVar5 != 6) {
      func_0x0c4349c0(auStack_40,0,0x18);
      iVar2 = handle_fitness_confirm_cb(param_1,auStack_40,param_2,0);
      FUN_0c14ad84(param_1,auStack_40[0]);
      if (iVar2 == 0) {
        for (iVar2 = 0; iVar2 < iStack_2c; iVar2 = iVar2 + 1) {
          puVar4 = (undefined4 *)(iStack_34 + iVar2 * 0xc);
          piVar3 = (int *)puVar4[2];
          iVar7 = param_2;
          if (((int *)puVar4[2] == (int *)0x0) &&
             (iVar9 = handle_sport_response
                                (param_1,&iStack_44,&piStack_48,param_2,
                                 *(undefined4 *)(iStack_34 + iVar2 * 0xc)), piVar3 = piStack_48,
             iVar7 = iStack_44, iVar9 != 0)) {
            if (iVar9 != 3) {
              on_destroy(param_1,iVar9,param_2,*puVar4);
              goto LAB_0c1610d0;
            }
            *(undefined1 *)(puVar4 + 1) = 0;
          }
          else {
            iStack_44 = iVar7;
            piStack_48 = piVar3;
            if (piStack_48[3] == 0x7f) {
              *(undefined1 *)(puVar4 + 1) = 2;
              uVar8 = *(undefined4 *)(*(int *)(iStack_44 + 0x10) + *piStack_48 * 8 + 4);
            }
            else {
              *(undefined1 *)(puVar4 + 1) = 1;
              if (piStack_48[1] != 0) {
                puVar4[2] = piStack_48[1];
                goto LAB_0c1610ea;
              }
              uVar8 = *(undefined4 *)(*(int *)(*(int *)(iStack_44 + 0x48) + 0x2c) + *piStack_48 * 4)
              ;
            }
            puVar4[2] = uVar8;
          }
LAB_0c1610ea:
        }
        func_0x0c180ee4(iStack_34,iStack_2c,0xc,&UNK_0c1e0f6f,param_1);
        for (iVar2 = 0; iVar2 < iStack_2c; iVar2 = iVar2 + 1) {
          iVar7 = iVar2 * 0xc;
          iVar9 = iStack_34 + iVar7;
          if (*(char *)(iVar9 + 4) == '\x01') {
            piVar3 = *(int **)(iVar9 + 8);
            puVar4 = (undefined4 *)
                     reset_setting(param_1,iVar1,*(undefined4 *)(iStack_34 + iVar7),0x26);
            if (puVar4 == (undefined4 *)0x0) goto LAB_0c1610d0;
            *piVar3 = *piVar3 + 1;
            *puVar4 = piVar3;
          }
          else if ((*(char *)(iVar9 + 4) == '\x02') &&
                  (iVar7 = on_resume(param_1,iStack_34,iVar1,iVar5,
                                     *(undefined4 *)(iStack_34 + iVar7),1,*(undefined4 *)(iVar9 + 8)
                                     ,6), iVar7 < 0)) goto LAB_0c1610d0;
        }
        FUN_0c14ad84(param_1);
        FUN_0c14eba8(param_1,0x80);
        on_signal(param_1,extraout_r1,iVar1,iVar5,0xce);
        *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) & 0xfe;
        if (iVar5 != 6) {
          *(undefined8 *)(param_2 + 0x40) = uVar10;
          goto LAB_0c16116e;
        }
      }
      else {
LAB_0c1610d0:
        FUN_0c14ad84(param_1,iStack_34);
        FUN_0c14c0d0(param_1,extraout_r1_00,iVar1,iVar5);
      }
    }
    piVar3 = (int *)0x0;
    uVar6 = 6;
  }
  else {
LAB_0c16116e:
    piVar3 = *(int **)(param_2 + 0x40);
    uVar6 = *(uint *)(param_2 + 0x44);
    if (0xfffffff4 < uVar6) {
      *piVar3 = *piVar3 + 1;
    }
  }
  return CONCAT44(uVar6,piVar3);
}


