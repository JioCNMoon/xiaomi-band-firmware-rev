// handle_tv_course @ 0xc161d50  (thumb)

undefined4 handle_tv_course(undefined4 param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_30;
  int *apiStack_2c [2];
  
  if (*(char *)(param_2 + 0x56) == '\0') {
    *(undefined1 *)(param_2 + 0x56) = 1;
    iVar2 = param_2;
    for (iVar6 = 0; iVar6 < *(int *)(param_2 + 0x14); iVar6 = iVar6 + 1) {
      uVar10 = handle_tv_course(param_1,*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar6 * 8 + 4));
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
        return 0xffffffff;
      }
    }
    for (iVar6 = 0; iVar6 < *(int *)(param_2 + 0x20); iVar6 = iVar6 + 1) {
      iVar2 = *(int *)(param_2 + 0x1c);
      iVar4 = iVar2 + iVar6 * 0x14;
      if (((*(char *)(iVar4 + 8) == '\x01') && (*(int *)(iVar4 + 0xc) != 0x7f)) &&
         (iVar2 = handle_sport_response
                            (param_1,&iStack_30,apiStack_2c,
                             *(undefined4 *)
                              (*(int *)(param_2 + 0x10) + *(int *)(iVar2 + iVar6 * 0x14) * 8 + 4),
                             *(int *)(iVar4 + 0xc)), iVar2 != 0)) {
        uVar5 = *(undefined4 *)(iVar4 + 0x10);
        goto LAB_0c161e26;
      }
    }
    if (*(int *)(param_2 + 0x50) == 0) {
      iVar4 = *(int *)(*(int *)(param_2 + 0x48) + 0x2c);
      iVar6 = 0;
      do {
        if (*(int *)(param_2 + 0x38) <= iVar6) {
          for (iVar6 = 0; iVar6 < *(int *)(param_2 + 0x20); iVar6 = iVar6 + 1) {
            iVar2 = *(int *)(param_2 + 0x1c);
            iVar1 = iVar2 + iVar6 * 0x14;
            if (*(char *)(iVar1 + 8) == '\0') {
              piVar3 = *(int **)(iVar4 + *(int *)(iVar2 + iVar6 * 0x14) * 4);
              iVar2 = *piVar3 + 1;
              *piVar3 = iVar2;
              *(int **)(iVar1 + 4) = piVar3;
            }
          }
          uVar10 = sport_set_algo_stop_args
                             (param_1,iVar2,*(undefined4 *)(param_2 + 0x48),
                              *(undefined4 *)(param_2 + 0x4c),1,1,0,0);
          iVar6 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar6 == 6) {
            return 0xffffffff;
          }
          FUN_0c14c0d0(param_1,iVar6,(int)uVar10,iVar6);
          return 0;
        }
        iVar1 = iVar6 * 0xc;
        iVar7 = *(int *)(param_2 + 0x34);
        iVar9 = iVar7 + iVar1;
        iVar8 = *(int *)(*(int *)(param_2 + 0x10) + *(int *)(iVar9 + 8) * 8 + 4);
        if (*(int *)(iVar9 + 4) == 0x7f) {
          uVar10 = sport_waiting_gps_request_start(param_1,iVar8);
          iVar2 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar2 == 6) {
            return 0xffffffff;
          }
          FUN_0c14c0ec(param_1,*(int *)(iVar4 + *(int *)(iVar7 + iVar1) * 4) + 0x20,(int)uVar10,
                       iVar2);
          iVar2 = extraout_r1;
        }
        else {
          iVar2 = handle_sport_response(param_1,&iStack_30,apiStack_2c,iVar8,*(int *)(iVar9 + 4));
          if (iVar2 != 0) {
            uVar5 = *(undefined4 *)(iVar9 + 4);
            param_2 = iVar8;
LAB_0c161e26:
            on_destroy(param_1,iVar2,param_2,uVar5);
            return 0xffffffff;
          }
          if (apiStack_2c[0][3] == 0x7f) {
            uVar10 = sport_waiting_gps_request_start
                               (param_1,*(undefined4 *)
                                         (*(int *)(iStack_30 + 0x10) + *apiStack_2c[0] * 8 + 4));
            iVar2 = (int)((ulonglong)uVar10 >> 0x20);
            if (iVar2 == 6) {
              return 0xffffffff;
            }
            iVar8 = course_sort_data_update(param_1,1);
            if (iVar8 == 0) {
              FUN_0c14c0d0(param_1);
              return 0xffffffff;
            }
            FUN_0c14c0ec(param_1,iVar8 + 0x20,(int)uVar10,iVar2);
            *(int *)(iVar4 + *(int *)(iVar7 + iVar1) * 4) = iVar8;
            iVar2 = extraout_r1_00;
          }
          else {
            piVar3 = (int *)apiStack_2c[0][1];
            if (piVar3 == (int *)0x0) {
              piVar3 = *(int **)(*(int *)(*(int *)(iStack_30 + 0x48) + 0x2c) + *apiStack_2c[0] * 4);
            }
            *piVar3 = *piVar3 + 1;
            *(int **)(iVar4 + *(int *)(iVar7 + iVar1) * 4) = piVar3;
            iVar2 = iVar4;
          }
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
  return 0;
}


