// FUN_0c8ef7e8 @ 0xc8ef7e8  (thumb)

undefined4 FUN_0c8ef7e8(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 == '\x02') {
    iVar2 = FUN_0c28756c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    iVar4 = iVar2;
    if (-1 < iVar2) {
      if (*(ushort *)(param_1 + 0xe) != 0) {
        FUN_0c287694(iVar2,(uint)*(ushort *)(param_1 + 0xe) * 1000);
      }
      *(int *)(param_1 + 0x118) = iVar2;
      puVar3 = (undefined4 *)FUN_0ca57fd4(0x60);
      uVar1 = uRam20118280;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c2874e0(iVar2);
        iVar4 = -1;
      }
      else {
        *puVar3 = param_1;
        *(undefined4 **)(param_1 + 0x11c) = puVar3;
        iVar4 = FUN_0c279398(uVar1,puVar3,iVar2);
        if ((iVar4 == 0) && (iVar4 = FUN_0c279504(puVar3,1,0xc8ef769), iVar4 == 0)) {
          if (param_1[0xc] == '\0') {
            return 0;
          }
          uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4);
          iVar4 = FUN_0ca57fd4(uVar6);
          if (iVar4 == 0) {
            return 0;
          }
          uVar5 = FUN_0ca28e80(*(undefined4 *)(param_1 + 0x118),iVar4,uVar6);
          if (uVar6 == uVar5) {
            FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),iVar4,uVar6);
          }
          FUN_0ca57f88(iVar4);
          return 0;
        }
        FUN_0ca57f88(puVar3);
        FUN_0c2874e0(iVar2);
      }
    }
    FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,iVar4);
  }
  return 0xffffffff;
}


