// FUN_0ca05474 @ 0xca05474  (thumb)

uint FUN_0ca05474(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  if (*(char *)((int)param_1 + 0x69) == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x6b);
joined_r0x0ca05532:
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(byte *)((int)param_1 + 0x6a);
      if (uVar2 != 0) {
        func_0x0cbbb510(param_1[0x1c],0,param_1[6]);
        *(undefined4 *)param_1[0x1c] = 0x41615252;
        *(undefined4 *)(param_1[0x1c] + 0x1e4) = 0x61417272;
        *(int *)(param_1[0x1c] + 0x1e8) = param_1[0x17];
        *(int *)(param_1[0x1c] + 0x1ec) = param_1[0x18];
        *(undefined4 *)(param_1[0x1c] + 0x1fc) = 0xaa550000;
        *(undefined1 *)((int)param_1 + 0x69) = 1;
        param_1[0x12] = param_1[0x10];
        param_1[0x13] = param_1[0x11];
        uVar2 = FUN_0ca03e6c(param_1);
        *(undefined1 *)((int)param_1 + 0x6a) = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar3 = *param_1;
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) &&
       (pcVar5 = *(code **)(*(int *)(iVar3 + 0x14) + 0xc), pcVar5 != (code *)0x0)) {
      uVar2 = (*pcVar5)(iVar3,param_1[0x1c],param_1[0x12],param_1[0x13],1);
      if (uVar2 == 1) {
        uVar2 = param_1[0x12];
        uVar7 = param_1[10];
        iVar3 = param_1[0x13];
        iVar6 = param_1[0xb];
        if ((int)((iVar3 - iVar6) - (uint)(uVar2 < uVar7)) < 0 ==
            (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)(uVar2 < uVar7)))) {
          uVar4 = param_1[0x15];
          iVar6 = iVar6 + (uint)CARRY4(uVar4,uVar7);
          bVar8 = uVar2 < uVar4 + uVar7;
          if (((int)((iVar3 - iVar6) - (uint)bVar8) < 0 !=
               (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar8))) &&
             (uVar7 = (uint)*(byte *)(param_1 + 0x1b), 1 < uVar7)) {
            while( true ) {
              iVar6 = *param_1;
              iVar3 = iVar3 + (uint)CARRY4(uVar4,uVar2);
              param_1[0x12] = uVar4 + uVar2;
              param_1[0x13] = iVar3;
              if ((iVar6 == 0) ||
                 ((*(int *)(iVar6 + 0x14) == 0 ||
                  (pcVar5 = *(code **)(*(int *)(iVar6 + 0x14) + 0xc), pcVar5 == (code *)0x0))))
              break;
              uVar2 = (*pcVar5)(iVar6,param_1[0x1c],uVar4 + uVar2,iVar3,1);
              if (uVar2 != 1) goto LAB_0ca054b6;
              uVar7 = uVar7 - 1;
              if (uVar7 == 1) goto LAB_0ca05526;
              uVar4 = param_1[0x15];
              uVar2 = param_1[0x12];
              iVar3 = param_1[0x13];
            }
            goto LAB_0ca054ba;
          }
        }
LAB_0ca05526:
        *(undefined1 *)((int)param_1 + 0x69) = 0;
        cVar1 = *(char *)((int)param_1 + 0x6b);
        goto joined_r0x0ca05532;
      }
LAB_0ca054b6:
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
LAB_0ca054ba:
    uVar2 = 0xffffffed;
  }
  return uVar2;
}


