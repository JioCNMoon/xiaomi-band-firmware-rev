// FUN_0c281334 @ 0xc281334  (thumb)

void FUN_0c281334(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  float fVar4;
  float fVar5;
  
  if (*param_2 == 1) {
    iVar2 = param_2[1];
    if (iVar2 == 0) {
LAB_0c281348:
      iVar2 = FUN_0c281214();
      param_2[3] = iVar2;
LAB_0c281354:
      FUN_0c27d46c(3,param_2 + 2);
      iVar2 = param_2[1] + 1;
    }
    else {
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          return;
        }
        fVar4 = (float)FUN_0c281214();
        iVar2 = param_2[2];
        fVar5 = (float)(longlong)iVar2;
        param_2[5] = (int)fVar4;
        param_2[1] = 0;
        if ((((float)param_2[3] < fVar5 == (NAN((float)param_2[3]) || NAN(fVar5))) ||
            (fVar5 <= (float)param_2[4])) && (fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5)))) {
          if (iVar2 == 0x29) {
            FUN_0c27d344();
          }
          FUN_0c27d46c(param_1,param_2 + 2);
          *param_2 = 2;
          return;
        }
        if (iVar2 == 0x29) {
          puVar3 = (undefined1 *)0x200cdf2f;
        }
        else {
          if (iVar2 != 0x2b) {
            return;
          }
          puVar3 = (undefined1 *)0x200cdf31;
        }
        uVar1 = 0;
        goto LAB_0c281412;
      }
      fVar4 = (float)FUN_0c281214();
      fVar5 = (float)(longlong)param_2[2];
      param_2[4] = (int)fVar4;
      if (((float)param_2[3] < fVar5 != (NAN((float)param_2[3]) || NAN(fVar5))) ||
         (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)))) goto LAB_0c281354;
      if (param_2[2] == 0x29) {
        FUN_0c27d344();
      }
      FUN_0c27d46c(param_1,param_2 + 2);
      *param_2 = 2;
      iVar2 = 0;
    }
    param_2[1] = iVar2;
  }
  else {
    if (*param_2 != 2) {
      return;
    }
    iVar2 = param_2[1];
    if (iVar2 == 0) goto LAB_0c281348;
    if (iVar2 == 1) {
      fVar4 = (float)FUN_0c281214();
      fVar5 = (float)(longlong)param_2[2];
      param_2[4] = (int)fVar4;
      if (((float)param_2[3] < fVar5 != (NAN((float)param_2[3]) || NAN(fVar5))) ||
         (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)))) goto LAB_0c281354;
      param_2[1] = 0;
LAB_0c28145c:
      FUN_0c27d344();
    }
    else {
      if (iVar2 != 2) {
        return;
      }
      fVar4 = (float)FUN_0c281214();
      fVar5 = (float)(longlong)param_2[2];
      param_2[5] = (int)fVar4;
      param_2[1] = 0;
      if ((((float)param_2[3] < fVar5 == (NAN((float)param_2[3]) || NAN(fVar5))) ||
          (fVar5 <= (float)param_2[4])) && (fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))))
      goto LAB_0c28145c;
    }
    if (param_2[2] == 0x29) {
      puVar3 = (undefined1 *)0x200cdf30;
    }
    else {
      if (param_2[2] != 0x2b) {
        return;
      }
      puVar3 = (undefined1 *)0x200cdf32;
    }
    uVar1 = 1;
LAB_0c281412:
    *puVar3 = uVar1;
  }
  return;
}


