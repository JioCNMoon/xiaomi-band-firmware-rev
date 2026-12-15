// onetrack_async_flush_reply @ 0xc2f2b31  (thumb)

uint onetrack_async_flush_reply(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  if (0 < (int)uVar5) {
    uVar4 = 0;
    do {
      if ((uVar4 < *(ushort *)(param_1 + 0x108)) && (iVar6 = *(int *)(param_1 + 0x220), iVar6 != 0))
      {
        uVar1 = (**(code **)(iVar6 + 0x10))(0);
        iVar3 = *(int *)(param_1 + 0x1dc);
        if (iVar3 == 0x10000) {
          if (0x101 < uVar4) goto LAB_0c2f2b50;
          uVar1 = (**(code **)(iVar6 + 0x10))(uVar4);
          iVar6 = func_0x0c597140(param_2,uVar1);
        }
        else {
          if (iVar3 == 0x20000) {
            if (((*(char *)(param_1 + 0x278) != '\0') ||
                (iVar3 = func_0x0c2f0f54(param_1), iVar3 == 0)) &&
               (uVar4 < *(ushort *)(param_1 + 0x27c))) {
              uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x280) + uVar4 * 2);
              if (uVar2 < 0x102) {
                uVar1 = (**(code **)(iVar6 + 0x10))();
              }
              else {
                uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x284) + (uVar2 + 0x3ffffefe) * 4);
              }
            }
          }
          else if (((iVar3 == 0x25000) &&
                   ((*(char *)(param_1 + 0x278) != '\0' ||
                    (iVar3 = func_0x0c2f0f54(param_1), iVar3 == 0)))) &&
                  (uVar4 < *(ushort *)(param_1 + 0x27c))) {
            uVar1 = (**(code **)(iVar6 + 0x10))
                              ((int)*(char *)(*(int *)(param_1 + 0x280) + uVar4) + uVar4);
          }
LAB_0c2f2b50:
          iVar6 = func_0x0c597140(param_2,uVar1);
        }
        if (iVar6 == 0) {
          return uVar4;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar5 != uVar4);
  }
  return 0;
}


