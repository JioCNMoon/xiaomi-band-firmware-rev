// FUN_0cb267d4 @ 0xcb267d4  (thumb)

int FUN_0cb267d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  
  FUN_0cb25808(0x2ce1b7ed,0x2ce1b7b3,0x74,0x2ce9343c,param_4);
  FUN_0cb26468();
  FUN_0cb25808(0x2ce1b819,0x2ce1b7b3,0x76,0x2ce9343c);
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    FUN_0cb25808(0x2ce1b849,0x2ce1b7b3,0x7c,0x2ce9343c,param_4);
    piVar4 = (int *)FUN_0cb2568c(param_1);
    if (piVar4 != (int *)0x0) {
      FUN_0cb25808(0x2ce1b86c,0x2ce1b7b3,0x83,0x2ce9343c);
      iVar5 = FUN_0cb255ca(*(undefined4 *)(param_1 + 4));
      if (iVar5 != 0) {
        pbVar6 = (byte *)*piVar4;
        bVar2 = pbVar6[2];
        bVar1 = pbVar6[1];
        bVar3 = *pbVar6;
        FUN_0cb25808(0x2ce1b890,0x2ce1b7b3,0x93,0x2ce9343c);
        (**(code **)((uint)bVar2 * 8 + 0x2014afe4))(*piVar4 + 3,piVar4[1] + -3);
        (**(code **)((uint)bVar1 * 8 + 0x2014afe4))(*piVar4 + 3,piVar4[1] + -3);
        (**(code **)((uint)bVar3 * 8 + 0x2014afe4))(*piVar4 + 3,piVar4[1] + -3);
        FUN_0cb25808(0x2ce1b8ad,0x2ce1b7b3,0x97,0x2ce9343c);
        FUN_0cb25636(iVar5,*piVar4 + 3,piVar4[1] + -3);
        FUN_0cb25612(piVar4);
        return iVar5;
      }
      FUN_0cb25612(piVar4);
    }
  }
  return 0;
}


