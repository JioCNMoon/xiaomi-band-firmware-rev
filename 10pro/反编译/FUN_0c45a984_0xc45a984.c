// FUN_0c45a984 @ 0xc45a984  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c45ac40) */
/* WARNING: Removing unreachable block (ram,0x0c45ac52) */
/* WARNING: Removing unreachable block (ram,0x0c45ac80) */
/* WARNING: Removing unreachable block (ram,0x0c45ad20) */
/* WARNING: Removing unreachable block (ram,0x0c45ac88) */
/* WARNING: Removing unreachable block (ram,0x0c45ad14) */
/* WARNING: Removing unreachable block (ram,0x0c45ac8c) */
/* WARNING: Removing unreachable block (ram,0x0c45ac9c) */
/* WARNING: Removing unreachable block (ram,0x0c45aca2) */
/* WARNING: Removing unreachable block (ram,0x0c45ad3e) */
/* WARNING: Removing unreachable block (ram,0x0c45acc6) */
/* WARNING: Removing unreachable block (ram,0x0c45acd4) */
/* WARNING: Removing unreachable block (ram,0x0c45acec) */
/* WARNING: Removing unreachable block (ram,0x0c45acf2) */
/* WARNING: Removing unreachable block (ram,0x0c45ab0c) */
/* WARNING: Removing unreachable block (ram,0x0c45ad4e) */
/* WARNING: Removing unreachable block (ram,0x0c45ab16) */
/* WARNING: Removing unreachable block (ram,0x0c45ad08) */
/* WARNING: Removing unreachable block (ram,0x0c45ad1a) */
/* WARNING: Removing unreachable block (ram,0x0c45ad10) */
/* WARNING: Removing unreachable block (ram,0x0c45ab1c) */
/* WARNING: Removing unreachable block (ram,0x0c45ab28) */
/* WARNING: Removing unreachable block (ram,0x0c45ab44) */
/* WARNING: Removing unreachable block (ram,0x0c45ab50) */
/* WARNING: Removing unreachable block (ram,0x0c45ab5e) */
/* WARNING: Removing unreachable block (ram,0x0c45ab64) */
/* WARNING: Removing unreachable block (ram,0x0c45ab6a) */
/* WARNING: Removing unreachable block (ram,0x0c45ab70) */
/* WARNING: Removing unreachable block (ram,0x0c45ab76) */
/* WARNING: Removing unreachable block (ram,0x0c45ab7c) */
/* WARNING: Removing unreachable block (ram,0x0c45ab82) */
/* WARNING: Removing unreachable block (ram,0x0c45ab88) */
/* WARNING: Removing unreachable block (ram,0x0c45ab8e) */
/* WARNING: Removing unreachable block (ram,0x0c45ab94) */
/* WARNING: Removing unreachable block (ram,0x0c45ab9a) */
/* WARNING: Removing unreachable block (ram,0x0c45aba0) */
/* WARNING: Removing unreachable block (ram,0x0c45aba6) */
/* WARNING: Removing unreachable block (ram,0x0c45abac) */
/* WARNING: Removing unreachable block (ram,0x0c45abb2) */
/* WARNING: Removing unreachable block (ram,0x0c45abb8) */
/* WARNING: Removing unreachable block (ram,0x0c45abbe) */
/* WARNING: Removing unreachable block (ram,0x0c45abc4) */
/* WARNING: Removing unreachable block (ram,0x0c45abca) */
/* WARNING: Removing unreachable block (ram,0x0c45abd0) */
/* WARNING: Removing unreachable block (ram,0x0c45abd6) */
/* WARNING: Removing unreachable block (ram,0x0c45ad5e) */
/* WARNING: Removing unreachable block (ram,0x0c45ad68) */
/* WARNING: Removing unreachable block (ram,0x0c45abe6) */
/* WARNING: Removing unreachable block (ram,0x0c45ad30) */
/* WARNING: Removing unreachable block (ram,0x0c45abe8) */

int FUN_0c45a984(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  if (iRam201108e8 == 0) {
    FUN_0c130d20(3,0x2cb9aa2c,0x2cb9886c,0x2cd2055c);
  }
  else {
    iVar2 = FUN_0c45937c(bRam201108f1,&stack0x00000250);
    if (iVar2 != 0) {
      if (bRam201108f1 < 0xb) {
        uVar4 = 0;
        iVar3 = 0;
        while( true ) {
          uVar1 = uRam2011060c;
          if (bRam201108f1 != 0) {
            uVar1 = *(ushort *)((uint)(byte)(bRam201108f1 - 1) * 0x48 + 0x20110618);
          }
          if (uVar1 <= uVar4) break;
          iVar3 = FUN_0c4594e4(bRam201108f1);
          if (iVar3 == 0) goto LAB_0c45ac20;
          if (((((*(char *)(iVar3 + 0x38) == *(char *)(iRam201108e8 + 0x38)) &&
                (*(char *)(iVar3 + 0x39) == *(char *)(iRam201108e8 + 0x39))) &&
               (*(char *)(iVar3 + 0x3a) == *(char *)(iRam201108e8 + 0x3a))) &&
              (((*(char *)(iVar3 + 0x3b) == *(char *)(iRam201108e8 + 0x3b) &&
                (*(char *)(iVar3 + 0x3c) == *(char *)(iRam201108e8 + 0x3c))) &&
               ((*(char *)(iVar3 + 0x3d) == *(char *)(iRam201108e8 + 0x3d) &&
                ((*(char *)(iVar3 + 0x3e) == *(char *)(iRam201108e8 + 0x3e) &&
                 (*(char *)(iVar3 + 0x3f) == *(char *)(iRam201108e8 + 0x3f))))))))) &&
             ((*(char *)(iVar3 + 0x40) == *(char *)(iRam201108e8 + 0x40) &&
              (((((*(char *)(iVar3 + 0x41) == *(char *)(iRam201108e8 + 0x41) &&
                  (*(char *)(iVar3 + 0x42) == *(char *)(iRam201108e8 + 0x42))) &&
                 (*(char *)(iVar3 + 0x43) == *(char *)(iRam201108e8 + 0x43))) &&
                ((*(char *)(iVar3 + 0x44) == *(char *)(iRam201108e8 + 0x44) &&
                 (*(char *)(iVar3 + 0x45) == *(char *)(iRam201108e8 + 0x45))))) &&
               ((*(char *)(iVar3 + 0x46) == *(char *)(iRam201108e8 + 0x46) &&
                (*(char *)(iVar3 + 0x47) == *(char *)(iRam201108e8 + 0x47)))))))))
          goto LAB_0c45aabe;
          uVar4 = uVar4 + 1;
          if (10 < bRam201108f1) {
            FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750);
LAB_0c45aabe:
            FUN_0c130d20(3,0x2cb9ad18,0x2cb9886c,0x2cd2055c);
            FUN_0c459634();
            return iVar2;
          }
        }
        if (iVar3 != 0) goto LAB_0c45aabe;
      }
      else {
        FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750);
      }
LAB_0c45ac20:
      FUN_0c45937c(bRam201108f1);
      iRam201108e8 = FUN_0c4594e4(bRam201108f1);
      FUN_0c459634();
      return iVar2;
    }
    FUN_0c130d20(3,0x2cb9acfc,0x2cb9886c,0x2cd2055c);
  }
  return 0;
}


