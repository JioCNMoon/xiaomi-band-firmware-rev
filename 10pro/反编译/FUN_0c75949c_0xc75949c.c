// FUN_0c75949c @ 0xc75949c  (thumb)

void FUN_0c75949c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)*param_3;
  if (((param_1 != 0) && (iRam2013c2a8 << 0x14 < 0)) &&
     (piVar2 = (int *)param_3[1], piVar5 < piVar2)) {
    do {
      piVar6 = piVar5 + 1;
      puVar4 = puRam2013c2c4;
      if (puRam2013c2c4 == (undefined4 *)0x0) break;
      do {
        if (*piVar5 == *(int *)*puVar4) {
          uVar1 = *(ushort *)((int)puVar4 + 0xe);
          iVar3 = (uint)uVar1 << 0x19;
          if (iVar3 < 0) {
            *(ushort *)((int)puVar4 + 0xe) = uVar1 | 0x80;
            piVar2 = (int *)param_3[1];
          }
          else {
            FUN_0c72af30(0x2013c2c4,puVar4,iVar3,(uint)uVar1,param_4);
            FUN_0c7593f0(puVar4);
            piVar2 = (int *)param_3[1];
          }
          break;
        }
        puVar4 = (undefined4 *)puVar4[-1];
      } while (puVar4 != (undefined4 *)0x0);
      piVar5 = piVar6;
    } while (piVar6 < piVar2);
    piVar5 = (int *)*param_3;
  }
  status_init(piVar5);
  status_init(param_3);
  return;
}


