// FUN_0cbacfb2 @ 0xcbacfb2  (thumb)

void FUN_0cbacfb2(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [16];
  
  auStack_2c[0] = param_4;
  if (param_1 != 0) {
    *(undefined1 *)(param_3 + 7) = 1;
    iVar1 = FUN_0cb69da0(param_3);
    if (iVar1 != 0) {
      for (iVar5 = *(int *)*puRam2014fb2c; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
        if ((iVar1 == *(int *)(iVar5 + 0xc)) && (-1 < *(int *)(iVar5 + 0x20) << 0x18)) {
          puVar6 = *(undefined4 **)(iVar5 + 4);
          if ((puVar6 != (undefined4 *)0x0) && (*(int *)(iVar5 + 0x20) << 0x1b < 0)) {
            FUN_0cb9b6b4(auStack_28,(int)puVar6 + 0xc2,(int)puVar6 + 0xc2,param_3 + 0x18,auStack_2c)
            ;
            iVar1 = FUN_0ca4ed90(auStack_28,param_3 + 8,0x10);
            if (iVar1 == 0) {
              uVar4 = *(undefined4 *)(param_3 + 0x20);
              uVar2 = *(undefined4 *)(param_3 + 0x18);
              uVar3 = *(undefined4 *)(param_3 + 0x1c);
              *(undefined4 *)((int)puVar6 + 0x5a) = *(undefined4 *)(param_3 + 0x24);
              *(undefined4 *)((int)puVar6 + 0x4e) = uVar2;
              *(undefined4 *)((int)puVar6 + 0x52) = uVar3;
              *(undefined4 *)((int)puVar6 + 0x56) = uVar4;
              iVar1 = *(int *)(iVar5 + 0x20);
              if (*(char *)((int)puVar6 + ((iVar1 << 0x19) >> 0x1f) * -7 + 0x12) == '\0') {
                *puVar6 = 0;
                puVar6[1] = 0;
                puVar6[2] = 0;
                puVar6[3] = 0;
                iVar1 = *(int *)(iVar5 + 0x20);
              }
              if (iVar1 << 0x19 < 0) {
                FUN_0cbabf90(iVar5,4);
              }
            }
            else {
              FUN_0cbacea4(iVar5,4);
            }
          }
          break;
        }
      }
    }
  }
  FUN_0cbb5f4c(param_3);
  return;
}


