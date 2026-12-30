// FUN_0c762404 @ 0xc762404  (thumb)

undefined4 FUN_0c762404(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  
  puVar5 = *(undefined2 **)(param_1 + 0xc);
joined_r0x0c762410:
  do {
    if (puVar5 == (undefined2 *)0x0) {
      return 0;
    }
    puVar2 = puVar5;
    uVar3 = 1;
    do {
      uVar4 = (uint)(ushort)puVar2[1] + uVar3 + 4;
      if (*(ushort *)(param_2 + 4) < uVar4) {
        uVar4 = uVar3;
        if (uVar3 == 1) {
          return 0;
        }
        break;
      }
      puVar2 = *(undefined2 **)(puVar2 + -2);
      uVar3 = uVar4;
    } while (puVar2 != (undefined2 *)0x0);
    iVar1 = FUN_0c72afbc(uVar4 & 0xffff,0xc);
    uVar4 = uVar4 - 1;
    puVar6 = (undefined1 *)(iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2) + 1);
    *(undefined1 *)(iVar1 + 8) = 1;
    *(undefined1 *)(iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2)) = 0x23;
    do {
      while( true ) {
        uVar3 = (ushort)puVar5[1] + 4;
        if (uVar4 <= (ushort)puVar5[1] + 4) {
          uVar3 = uVar4;
        }
        puVar6[1] = (char)((ushort)*puVar5 >> 8);
        *puVar6 = (char)*puVar5;
        puVar6[3] = (char)((ushort)puVar5[1] >> 8);
        puVar6[2] = (char)puVar5[1];
        if (uVar3 < 5) break;
        func_0x0c4c8db0(puVar6 + 4,puVar5 + 2,uVar3 - 4);
        uVar4 = uVar4 - uVar3;
        puVar5 = *(undefined2 **)(puVar5 + -2);
        puVar6 = puVar6 + uVar3;
        if (uVar4 == 0) {
          FUN_0c75ff4c(iVar1,param_1,param_2);
          goto joined_r0x0c762410;
        }
      }
      uVar4 = uVar4 - uVar3;
      puVar5 = *(undefined2 **)(puVar5 + -2);
      puVar6 = puVar6 + uVar3;
    } while (uVar4 != 0);
    FUN_0c75ff4c(iVar1,param_1,param_2);
  } while( true );
}


