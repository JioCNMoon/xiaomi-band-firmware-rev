// FUN_0ca03f2c @ 0xca03f2c  (thumb)

int FUN_0ca03f2c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_1[0x13] == param_4 && param_1[0x12] == param_3) {
LAB_0ca03f44:
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    iVar2 = param_1[0x1c];
    if (*(char *)((int)param_1 + 0x69) == '\0') {
LAB_0ca03f5c:
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) &&
         (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 8), pcVar5 != (code *)0x0)) {
        iVar1 = (*pcVar5)(iVar1,iVar2,param_3,param_4,1);
        if (iVar1 != 1) goto joined_r0x0ca04022;
        param_1[0x12] = param_3;
        param_1[0x13] = param_4;
        goto LAB_0ca03f44;
      }
    }
    else if (((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) &&
            (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 0xc), pcVar5 != (code *)0x0)) {
      iVar1 = (*pcVar5)(iVar1,iVar2,param_1[0x12],param_1[0x13],1);
      if (iVar1 == 1) {
        uVar3 = param_1[0x12];
        iVar1 = param_1[0x13];
        uVar6 = param_1[10];
        iVar2 = param_1[0xb];
        if ((int)((iVar1 - iVar2) - (uint)(uVar3 < uVar6)) < 0 ==
            (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)(uVar3 < uVar6)))) {
          uVar4 = param_1[0x15];
          iVar2 = iVar2 + (uint)CARRY4(uVar4,uVar6);
          bVar7 = uVar3 < uVar4 + uVar6;
          if (((int)((iVar1 - iVar2) - (uint)bVar7) < 0 !=
               (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar7))) &&
             (uVar6 = (uint)*(byte *)(param_1 + 0x1b), 1 < uVar6)) {
            while( true ) {
              iVar2 = *param_1;
              iVar1 = iVar1 + (uint)CARRY4(uVar4,uVar3);
              param_1[0x12] = uVar4 + uVar3;
              param_1[0x13] = iVar1;
              if ((iVar2 == 0) ||
                 ((*(int *)(iVar2 + 0x14) == 0 ||
                  (pcVar5 = *(code **)(*(int *)(iVar2 + 0x14) + 0xc), pcVar5 == (code *)0x0))))
              break;
              iVar1 = (*pcVar5)(iVar2,param_1[0x1c],uVar4 + uVar3,iVar1,1);
              if (iVar1 != 1) goto joined_r0x0ca04022;
              uVar6 = uVar6 - 1;
              if (uVar6 == 1) goto LAB_0ca04026;
              uVar3 = param_1[0x12];
              iVar1 = param_1[0x13];
              uVar4 = param_1[0x15];
            }
            goto LAB_0ca03f7e;
          }
        }
LAB_0ca04026:
        iVar1 = *param_1;
        iVar2 = param_1[0x1c];
        *(undefined1 *)((int)param_1 + 0x69) = 0;
        goto LAB_0ca03f5c;
      }
joined_r0x0ca04022:
      if (iVar1 < 0) {
        return iVar1;
      }
    }
LAB_0ca03f7e:
    iVar1 = -0x13;
  }
  return iVar1;
}


