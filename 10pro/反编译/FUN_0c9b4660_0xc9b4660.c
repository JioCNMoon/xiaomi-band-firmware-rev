// FUN_0c9b4660 @ 0xc9b4660  (thumb)

int * FUN_0c9b4660(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = (int *)async_complete_screen_state_change(1,0x28);
  if (piVar7 != (int *)0x0) {
    iVar8 = async_complete_screen_state_change(1,0x70);
    *piVar7 = iVar8;
    if (iVar8 != 0) {
      FUN_0c2214e8(param_1,iVar8,&UNK_0ca745f9);
      iVar3 = iRam2cdbbfc8;
      iVar2 = iRam2cdbbfc4;
      iVar1 = iRam2cdbbfc0;
      iVar8 = iRam2cdbbfbc;
      *(int **)*piVar7 = piVar7;
      piVar7[1] = (int)(piVar7 + 1);
      piVar7[2] = (int)(piVar7 + 1);
      iVar6 = iRam2cdbbfd4;
      iVar5 = iRam2cdbbfd0;
      iVar4 = iRam2cdbbfcc;
      piVar7[3] = iVar8;
      piVar7[4] = iVar1;
      piVar7[5] = iVar2;
      piVar7[6] = iVar3;
      piVar7[7] = iVar4;
      piVar7[8] = iVar5;
      piVar7[9] = iVar6;
      return piVar7;
    }
    aod_alarm_cb(piVar7,0);
  }
  return (int *)0x0;
}


