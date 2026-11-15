//  @ 0xc0f04f8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0f0578 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c0f04f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  
  iVar1 = FUN_0c0f04a4(param_2);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = func_0x0c3451e0(param_2);
  func_0x0c06b0e8(6,0x2c6422ab,0x2c7439c5,0x2c64988a,uVar2,param_3);
  switch(param_3) {
  case 0:
    *(undefined1 *)(iVar1 + 9) = 1;
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x2c) + 0x68);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_2,0);
    }
    func_0x0c09996e(*(undefined4 *)(iVar1 + 0x1c));
    if ((*(char *)(iVar1 + 8) != '\0') && (*(char *)(*(int *)(iVar1 + 0x2c) + 0x3c) != '\0')) {
      uVar2 = func_0x0c485fe4(*(undefined1 *)(iVar1 + 10));
      uVar5 = func_0x0c48f2f8(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
      iVar3 = func_0x0c486638((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      func_0x0c099a74(*(undefined4 *)(iVar1 + 0x20),&UNK_0c1701cd,iVar3 * 1000,iVar3 * 1000 >> 0x1f,
                      0,0);
      return;
    }
    FUN_0c0f0128(iVar1 + 0xc,3);
    return;
  case 1:
  case 3:
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x2c) + 0x68);
    if (pcVar4 == (code *)0x0) {
      return;
    }
    break;
  case 2:
    FUN_0c0f0128(iVar1 + 0xc,2);
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x2c) + 0x68);
    if (pcVar4 == (code *)0x0) {
      return;
    }
    param_3 = 2;
    break;
  default:
    goto LAB_0c0f059e;
  }
  (*pcVar4)(param_2,param_3);
LAB_0c0f059e:
  return;
}


