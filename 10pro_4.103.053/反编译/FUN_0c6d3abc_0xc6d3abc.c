// FUN_0c6d3abc @ 0xc6d3abc  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d3bbe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d3b84: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d3af8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d3b2e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d3b52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d3c4c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d3b56) */
/* WARNING: Removing unreachable block (ram,0x0c6d3afc) */
/* WARNING: Removing unreachable block (ram,0x0c6d3c42) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b08) */
/* WARNING: Removing unreachable block (ram,0x0c6d3c3a) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b12) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b22) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b24) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b88) */
/* WARNING: Removing unreachable block (ram,0x0c6d3bc2) */
/* WARNING: Removing unreachable block (ram,0x0c6d3c50) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b32) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b3a) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b42) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b62) */
/* WARNING: Removing unreachable block (ram,0x0c6d3b4c) */

void FUN_0c6d3abc(undefined1 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return;
  }
  iVar4 = *(int *)(param_3 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  switch(param_1) {
  case 0:
    uVar2 = (**(code **)(iVar4 + 0x4c))(iVar4);
    param_3 = param_3 + 0x44;
    break;
  case 1:
    if (*(char *)(param_3 + 0x228) == '\0') {
      *(undefined1 *)(param_3 + 0x229) = 1;
      return;
    }
    iVar4 = (**(code **)(iVar4 + 0x50))(iVar4);
    if (iVar4 != 0) {
      (*(code *)0x1c065865)(param_3 + 100,iVar4);
      return;
    }
  default:
    return;
  case 4:
    uVar2 = (**(code **)(iVar4 + 0x48))(iVar4);
    param_3 = param_3 + 0xe4;
    break;
  case 5:
    uVar2 = (**(code **)(iVar4 + 0x2c))(iVar4,0);
    param_3 = param_3 + 0x104;
    break;
  case 6:
    iVar1 = FUN_0c8fff2c();
    if (iVar1 == 2) {
      return;
    }
    uVar2 = (**(code **)(iVar4 + 0x5c))(iVar4);
    param_3 = param_3 + 0xc4;
    break;
  case 7:
    iVar1 = FUN_0c8fff2c();
    if (iVar1 != 2) {
      return;
    }
    uVar2 = (**(code **)(iVar4 + 0x60))(iVar4);
    param_3 = param_3 + 0xc4;
    break;
  case 9:
    if (*(char *)(param_3 + 0x228) == '\0') {
      return;
    }
    iVar4 = (**(code **)(iVar4 + 0x50))(iVar4);
    if (iVar4 == 0) {
      *(undefined4 *)(param_3 + 0x124) = 0;
    }
    else {
      uVar3 = *(ushort *)(iVar4 + 0x80);
      *(ushort *)(param_3 + 0x124) = uVar3;
      if (*(ushort *)(iVar4 + 0x82) <= uVar3) {
        uVar3 = *(ushort *)(iVar4 + 0x82);
      }
      *(ushort *)(param_3 + 0x126) = uVar3;
    }
    (*(code *)0x1c0658c5)(param_3 + 0xa4,param_3 + 0x124);
    return;
  }
  (*(code *)0x1c065829)(param_3,uVar2);
  return;
}


