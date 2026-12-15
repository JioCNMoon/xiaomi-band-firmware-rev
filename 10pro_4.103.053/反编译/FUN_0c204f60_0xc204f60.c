// FUN_0c204f60 @ 0xc204f60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c202afa) */
/* WARNING: Removing unreachable block (ram,0x0c202b02) */
/* WARNING: Removing unreachable block (ram,0x0c202b34) */
/* WARNING: Removing unreachable block (ram,0x0c202b3c) */
/* WARNING: Removing unreachable block (ram,0x0c202b4a) */
/* WARNING: Removing unreachable block (ram,0x0c202b52) */
/* WARNING: Removing unreachable block (ram,0x0c202bee) */

int FUN_0c204f60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uVar10;
  
  iVar1 = FUN_0c206ce8(param_1,param_3[1]);
  if (iVar1 == 0) {
LAB_0c202c3a:
    iVar4 = -1;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x20))(param_1);
    if (iVar2 == 0) {
      iVar4 = -1;
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x58c);
      iVar3 = FUN_0ca284b8(iVar1,0x401);
      *(int *)(param_1 + 0x58c) = iVar3;
      if (iVar3 < 0) {
        uVar6 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0ca40254();
        (*pcVar9)(param_1,0x2cd8065c,uVar6,0x2cc40378,*puVar5);
        FUN_0c206d5c(iVar1);
        *(undefined4 *)(param_1 + 0x58c) = uVar10;
        goto LAB_0c202c3a;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x47c);
      *(int *)(param_1 + 0x47c) = param_2 + -1;
      uVar7 = *(undefined4 *)(param_1 + 0x480);
      *(undefined4 **)(param_1 + 0x480) = param_3 + 1;
      do {
        while( true ) {
          iVar4 = FUN_0ca27eb8(iVar3,1,0,0,1);
          *(undefined2 *)(param_1 + 0x594) = 0;
          *(int *)(param_1 + 0x590) = iVar4;
          if (iVar4 < 0) {
            pcVar9 = *(code **)(param_1 + 0x18);
            puVar5 = (undefined4 *)FUN_0ca40254();
            (*pcVar9)(param_1,0x2cd8065c,0x2cbe381c,0x2cbd8b4c,*puVar5);
          }
          iVar4 = FUN_0c209f08(iVar2,0x100,*(undefined4 *)(param_1 + 0x58c),0xffffffff);
          if (iVar4 < 0) {
            iVar3 = *(int *)(param_1 + 0x58c);
            goto LAB_0c202b64;
          }
          uVar8 = (uint)*(byte *)(param_1 + 0x584);
          if (-1 < (int)(uVar8 << 0x1e)) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cbe8de4,iVar2);
            uVar8 = (uint)*(byte *)(param_1 + 0x584);
          }
          if (-1 < (int)(uVar8 << 0x1f)) break;
          FUN_0c2026a0(param_1,iVar2);
          iVar3 = *(int *)(param_1 + 0x58c);
        }
        iVar4 = FUN_0c2026a0(param_1,iVar2);
        iVar3 = *(int *)(param_1 + 0x58c);
      } while (-1 < iVar4);
LAB_0c202b64:
      FUN_0ca2661c(iVar3);
      *(undefined4 *)(param_1 + 0x58c) = uVar10;
      *(undefined4 *)(param_1 + 0x47c) = uVar6;
      *(undefined4 *)(param_1 + 0x480) = uVar7;
    }
    FUN_0c206d5c(iVar1);
  }
  return iVar4;
}


