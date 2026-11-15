//  @ 0xc4bea48  (thumb)

/* WARNING: Possible PIC construction at 0x0c4bea7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4beba6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4bebfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4beb14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4beb60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4beac4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4beae6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4beb64) */
/* WARNING: Removing unreachable block (ram,0x0c4bec02) */
/* WARNING: Removing unreachable block (ram,0x0c4bea7e) */
/* WARNING: Removing unreachable block (ram,0x0c4beaaa) */
/* WARNING: Removing unreachable block (ram,0x0c4beaea) */
/* WARNING: Removing unreachable block (ram,0x0c4beab6) */
/* WARNING: Removing unreachable block (ram,0x0c4bea80) */
/* WARNING: Removing unreachable block (ram,0x0c4beaf4) */
/* WARNING: Removing unreachable block (ram,0x0c4beb06) */
/* WARNING: Removing unreachable block (ram,0x0c4beb0a) */
/* WARNING: Removing unreachable block (ram,0x0c4beb18) */
/* WARNING: Removing unreachable block (ram,0x0c4beb68) */
/* WARNING: Removing unreachable block (ram,0x0c4beb1a) */
/* WARNING: Removing unreachable block (ram,0x0c4beb22) */
/* WARNING: Removing unreachable block (ram,0x0c4beb6e) */
/* WARNING: Removing unreachable block (ram,0x0c4beb26) */
/* WARNING: Removing unreachable block (ram,0x0c4beb4a) */
/* WARNING: Removing unreachable block (ram,0x0c4beb4c) */
/* WARNING: Removing unreachable block (ram,0x0c4beb50) */
/* WARNING: Removing unreachable block (ram,0x0c4beb5c) */
/* WARNING: Removing unreachable block (ram,0x0c4beb10) */
/* WARNING: Removing unreachable block (ram,0x0c4bea86) */
/* WARNING: Removing unreachable block (ram,0x0c4beb84) */
/* WARNING: Removing unreachable block (ram,0x0c4beb96) */
/* WARNING: Removing unreachable block (ram,0x0c4beb9c) */
/* WARNING: Removing unreachable block (ram,0x0c4bebaa) */
/* WARNING: Removing unreachable block (ram,0x0c4bec06) */
/* WARNING: Removing unreachable block (ram,0x0c4bebac) */
/* WARNING: Removing unreachable block (ram,0x0c4bebb4) */
/* WARNING: Removing unreachable block (ram,0x0c4bec16) */
/* WARNING: Removing unreachable block (ram,0x0c4bebb8) */
/* WARNING: Removing unreachable block (ram,0x0c4bec0c) */
/* WARNING: Removing unreachable block (ram,0x0c4bebe2) */
/* WARNING: Removing unreachable block (ram,0x0c4bebe8) */
/* WARNING: Removing unreachable block (ram,0x0c4bebfa) */
/* WARNING: Removing unreachable block (ram,0x0c4beba2) */
/* WARNING: Removing unreachable block (ram,0x0c4bea8c) */
/* WARNING: Removing unreachable block (ram,0x0c4beaba) */
/* WARNING: Removing unreachable block (ram,0x0c4beac8) */
/* WARNING: Removing unreachable block (ram,0x0c4beaf0) */
/* WARNING: Removing unreachable block (ram,0x0c4beaca) */
/* WARNING: Removing unreachable block (ram,0x0c4beace) */
/* WARNING: Removing unreachable block (ram,0x0c4beac0) */

int FUN_0c4bea48(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cStack_41;
  char acStack_40 [20];
  
  func_0x0c068300(param_1,0x2c688777,param_2);
  if (param_3 == -1) {
    func_0x0c0675c0(acStack_40,0x2c6a6ff8,0x10);
  }
  else {
    func_0x0c068300(acStack_40,0x2c7aee6c,param_3);
  }
  iVar1 = func_0x0c434888();
  pcVar2 = &cStack_41;
  pcVar3 = (char *)(param_1 + iVar1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    *pcVar3 = *pcVar2;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return param_1;
}


