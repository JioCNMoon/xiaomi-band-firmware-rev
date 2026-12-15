// FUN_0c186500 @ 0xc186500  (thumb)

/* WARNING: Possible PIC construction at 0x0c18651a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c18651e) */
/* WARNING: Removing unreachable block (ram,0x0c186522) */
/* WARNING: Removing unreachable block (ram,0x0c186676) */
/* WARNING: Removing unreachable block (ram,0x0c186684) */
/* WARNING: Removing unreachable block (ram,0x0c186776) */
/* WARNING: Removing unreachable block (ram,0x0c18678a) */
/* WARNING: Removing unreachable block (ram,0x0c186694) */
/* WARNING: Removing unreachable block (ram,0x0c1866a2) */
/* WARNING: Removing unreachable block (ram,0x0c18671e) */
/* WARNING: Removing unreachable block (ram,0x0c18672c) */
/* WARNING: Removing unreachable block (ram,0x0c186772) */
/* WARNING: Removing unreachable block (ram,0x0c186736) */
/* WARNING: Removing unreachable block (ram,0x0c186768) */
/* WARNING: Removing unreachable block (ram,0x0c18676c) */
/* WARNING: Removing unreachable block (ram,0x0c1866ac) */
/* WARNING: Removing unreachable block (ram,0x0c186794) */
/* WARNING: Removing unreachable block (ram,0x0c1866d2) */
/* WARNING: Removing unreachable block (ram,0x0c186532) */
/* WARNING: Removing unreachable block (ram,0x0c186664) */
/* WARNING: Removing unreachable block (ram,0x0c13fc14) */
/* WARNING: Removing unreachable block (ram,0x0c13fc44) */
/* WARNING: Removing unreachable block (ram,0x0c13fc64) */
/* WARNING: Removing unreachable block (ram,0x0c13fc3c) */
/* WARNING: Removing unreachable block (ram,0x0c186538) */
/* WARNING: Removing unreachable block (ram,0x0c18653c) */
/* WARNING: Removing unreachable block (ram,0x0c186546) */
/* WARNING: Removing unreachable block (ram,0x0c18654e) */
/* WARNING: Removing unreachable block (ram,0x0c186558) */
/* WARNING: Removing unreachable block (ram,0x0c18656c) */
/* WARNING: Removing unreachable block (ram,0x0c186700) */
/* WARNING: Removing unreachable block (ram,0x0c18657a) */
/* WARNING: Removing unreachable block (ram,0x0c1865ae) */
/* WARNING: Removing unreachable block (ram,0x0c1865b2) */
/* WARNING: Removing unreachable block (ram,0x0c1865ba) */

void FUN_0c186500(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c195dac(param_2);
  if (iVar1 == 0x1e) {
    func_0x0c19615c(param_2);
    iVar1 = func_0x0c19615c(param_2);
    iVar4 = *(int *)(iVar1 + 0x34);
    iVar1 = func_0x0c195c44(param_2);
    puVar3 = (undefined4 *)(iVar1 + 0x18);
    iVar2 = FUN_0c172e1c(&uStack_40,puVar3,*(int *)(iVar4 + 0x34) + 0x1c);
    if (iVar2 != 0) {
      uStack_30 = *puVar3;
      uStack_2c = *(undefined4 *)(iVar1 + 0x1c);
      uStack_28 = *(undefined4 *)(iVar1 + 0x20);
      uStack_24 = *(undefined4 *)(iVar1 + 0x24);
      *puVar3 = uStack_40;
      *(undefined4 *)(iVar1 + 0x1c) = uStack_3c;
      *(undefined4 *)(iVar1 + 0x20) = uStack_38;
      *(undefined4 *)(iVar1 + 0x24) = uStack_34;
      if ((int)((uint)*(byte *)(iVar4 + 0x54) << 0x1a) < 0) {
        iVar2 = *(int *)(iVar4 + 0x50);
        if (iVar2 == *(int *)(iVar4 + 0x48)) {
          FUN_0c186238(iVar4,iVar1,iVar2,0x21);
          FUN_0c186300(iVar4,iVar1,*(undefined4 *)(iVar4 + 0x50),0x21);
        }
        else {
          FUN_0c186238(iVar4,iVar1,iVar2,0x20);
          FUN_0c186300(iVar4,iVar1,*(undefined4 *)(iVar4 + 0x50),0x20);
          FUN_0c186238(iVar4,iVar1,*(undefined4 *)(iVar4 + 0x48),1);
          FUN_0c186300(iVar4,iVar1,*(undefined4 *)(iVar4 + 0x48),1);
        }
      }
      else {
        FUN_0c186238(iVar4,iVar1,*(undefined4 *)(iVar4 + 0x50),0x20);
        FUN_0c186300(iVar4,iVar1,*(undefined4 *)(iVar4 + 0x50),0x20);
      }
      *puVar3 = uStack_30;
      *(undefined4 *)(iVar1 + 0x1c) = uStack_2c;
      *(undefined4 *)(iVar1 + 0x20) = uStack_28;
      *(undefined4 *)(iVar1 + 0x24) = uStack_24;
    }
  }
  (*(code *)0x2c6bd5)(0x2cd8715c,param_2);
  return;
}


