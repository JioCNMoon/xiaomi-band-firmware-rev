// FUN_0c406ccc @ 0xc406ccc  (thumb)

void FUN_0c406ccc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar4 = *(uint *)(param_1 + 0x978);
    iVar5 = *(int *)(param_1 + 0x97c);
    if (uVar4 != 0 || iVar5 != 0) {
      uVar7 = param_4;
      uVar6 = FUN_0c403e18();
      uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar3 = iVar5 + (uint)(0xffffffc3 < uVar4);
      if (uVar1 < uVar3 || uVar3 - uVar1 < (uint)((uint)uVar6 <= uVar4 + 0x3c)) {
        if ((*(char *)(param_1 + 4) == '\0') &&
           (uVar3 <= param_4 && (uint)(param_3 <= uVar4 + 0x3c) <= uVar3 - param_4)) {
          *(undefined1 *)(param_1 + 8) = 1;
          if (*(int *)(param_1 + 0x20) == 0) {
            return;
          }
          iVar5 = param_3 * 0x3c;
          uVar2 = 0x2c75e5e4;
        }
        else {
          if (param_4 - iVar5 == (uint)(param_3 < uVar4) &&
              (uint)(0x6f < param_3 - uVar4) <= (param_4 - iVar5) - (uint)(param_3 < uVar4)) {
            return;
          }
          if (*(int *)(param_1 + 0x970) != 0 || *(int *)(param_1 + 0x974) != 0) {
            return;
          }
          *(undefined1 *)(param_1 + 8) = 1;
          if (*(int *)(param_1 + 0x20) == 0) {
            return;
          }
          iVar5 = param_3 * 0x3c;
          uVar2 = 0x2c75e600;
        }
      }
      else {
        *(undefined1 *)(param_1 + 8) = 1;
        if (*(int *)(param_1 + 0x20) == 0) {
          return;
        }
        iVar5 = (uint)uVar6 * 0x3c;
        uVar2 = 0x2c75e5c5;
      }
      city_list_create(2,0x2c75e582,uVar2,0x49,0x2c75e582,iVar5,uVar4 * 0x3c,uVar7);
                    /* WARNING: Could not recover jumptable at 0x0c406d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x20))(2);
      return;
    }
  }
  return;
}


