// FUN_0c75f7cc @ 0xc75f7cc  (thumb)

void FUN_0c75f7cc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  short sVar6;
  byte bVar7;
  
  iVar2 = FUN_0c7643d4(param_4,param_3,param_3,param_4,param_4);
  if (iVar2 == 0) {
    if (*(char *)((int)param_4 + 0xf) == '\x06') {
      iVar3 = FUN_0c75e1d8(param_1);
      if ((iVar3 == 0) ||
         (pbVar4 = (byte *)FUN_0c75ec7c(iVar3,0,*(undefined2 *)(param_4 + 3)), pbVar4 == (byte *)0x0
         )) {
        bVar7 = 0;
      }
      else {
        bVar7 = *pbVar4;
      }
      if (param_3 == 0xf1) {
        *(undefined2 *)(param_4 + 1) = 1;
        puVar5 = (undefined1 *)ctrl_data_init();
        *param_4 = puVar5;
        *puVar5 = 0;
        *(byte *)*param_4 = bVar7;
      }
      else {
        iVar3 = FUN_0c7646dc(param_4,param_3);
        if (iVar3 != 0) {
          sVar6 = *(short *)(param_4 + 1);
          if (sVar6 == 0) {
            iVar2 = 0xd;
          }
          else {
            bVar1 = *(byte *)*param_4;
            if (((bVar7 & ~bVar1) == 0) && (bVar1 < 8)) {
              if (bVar1 == 0) {
                *(undefined2 *)(param_4 + 1) = 0;
                sVar6 = 0;
              }
              FUN_0c76495c(param_1,*(undefined2 *)(param_4 + 3),(byte *)*param_4,sVar6);
            }
            else {
              iVar2 = 0x13;
            }
          }
        }
      }
    }
    else {
      iVar2 = FUN_0c764890(param_4,param_3,param_1,2);
    }
  }
  FUN_0c76438c(param_4,param_3,iVar2);
  return;
}


