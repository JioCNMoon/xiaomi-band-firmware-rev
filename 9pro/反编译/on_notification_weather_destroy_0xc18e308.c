// on_notification_weather_destroy @ 0xc18e308  (thumb)

void on_notification_weather_destroy(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int aiStack_48 [3];
  undefined1 auStack_3c [8];
  int iStack_34;
  
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x3b8);
  if (iVar5 != 0) {
    iVar3 = 0;
    iVar4 = (param_2[1] - *param_2 >> 2) * -0x55555555;
    aiStack_48[0] = 0;
    aiStack_48[1] = 0;
    aiStack_48[2] = 0;
    if (iVar4 != 0) {
      func_0x0c19a44c(aiStack_48,iVar4);
      do {
        init_language_text(*param_2 + iVar3 * 0xc,iVar3 * 7 + aiStack_48[0]);
        iVar6 = iVar3 * 0xc + *param_2;
        iVar1 = *(int *)(iVar5 + 0x5c);
        if (iVar1 == *(int *)(iVar5 + 0x60)) {
          uVar2 = iVar1 - *(int *)(iVar5 + 0x58);
          iVar1 = ((int)uVar2 >> 2) * -0x55555555;
          uVar7 = iVar1 + 1;
          if (0x15555555 < uVar7) {
            uVar2 = func_0x0c064b80();
          }
          if (uVar2 < 0x7fffffed) {
            uVar2 = iVar1 << 1;
            if ((uint)(iVar1 << 1) < uVar7) {
              uVar2 = uVar7;
            }
          }
          else {
            uVar2 = 0x15555555;
          }
          FUN_0c187e34(auStack_3c,uVar2);
          iVar1 = iStack_34;
          if (iStack_34 != 0) {
            func_0x0c07813e(iStack_34,iVar6);
          }
          iStack_34 = iVar1 + 0xc;
          FUN_0c187908(iVar5 + 0x58,auStack_3c);
          FUN_0c1878e0(auStack_3c);
        }
        else {
          if (iVar1 != 0) {
            func_0x0c07813e(iVar1,iVar6);
          }
          *(int *)(iVar5 + 0x5c) = iVar1 + 0xc;
        }
        iVar3 = iVar3 + 1;
      } while (iVar4 - iVar3 != 0);
    }
    func_0x0c19b028(iVar5,param_2,aiStack_48);
    FUN_0c187518(aiStack_48);
  }
  return;
}


