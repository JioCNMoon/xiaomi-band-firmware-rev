// FUN_0c75acec @ 0xc75acec  (thumb)

void FUN_0c75acec(int param_1,undefined2 param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined2 uStack_24;
  undefined2 auStack_22 [3];
  
  if (((uint)(param_3 << 8) >> 0x18 == 2) && (pcRam2013c238 != (code *)0x0)) {
    uStack_24 = (undefined2)param_1;
    auStack_22[0] = param_2;
    if (param_1 == 0) {
      if (iRam2013c2d4 != 0) {
        iVar5 = iRam2013c2d4;
        do {
          iVar1 = FUN_0c72af8c(iVar5 + 0x10,0,2,auStack_22);
          if (iVar1 != 0) goto LAB_0c75ad46;
          iVar5 = *(int *)(iVar5 + -4);
        } while (iVar5 != 0);
      }
    }
    else {
      iVar5 = FUN_0c72af8c(0x2013c2d4,8,2,&uStack_24);
      if (iVar5 != 0) {
        FUN_0c72af8c(iVar5 + 0x10,0,2,auStack_22);
LAB_0c75ad46:
        auStack_22[0] = CONCAT11(auStack_22[0]._1_1_,1);
        uVar2 = FUN_0c76480c(*param_4,auStack_22);
        if (uVar2 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = piRam2013c2c4;
          if (piRam2013c2c4 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            do {
              if (*(byte *)(piVar3 + 4) == uVar2) {
                if (*piVar3 == 0) {
                  piVar3 = (int *)0x0;
                }
                else {
                  piVar3 = (int *)(*piVar3 +
                                  (uint)*(byte *)(piVar3[1] + (uint)(byte)auStack_22[0] + -1) * 0x20
                                  );
                }
                break;
              }
              piVar3 = (int *)piVar3[-1];
            } while (piVar3 != (int *)0x0);
          }
        }
        cVar4 = *(char *)(param_4 + 1);
        if (cVar4 != '\0') {
          cVar4 = '\x01';
        }
        (*pcRam2013c238)(iVar5,piVar3,cVar4);
      }
    }
  }
  status_init(param_4);
  return;
}


