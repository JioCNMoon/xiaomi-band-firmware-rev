// FUN_0c7405a8 @ 0xc7405a8  (FUN_0c3a2658)

void FUN_0c7405a8(int param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  if (param_1 != 0) {
    uVar1 = *param_3;
    if (uVar1 < 0x40) {
      if (uVar1 == 4) {
        for (puVar4 = *(undefined4 **)(*piRam2013bdbc + 0x10); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[-2]) {
          if ((*(short *)(puVar4 + 1) == 4) && (*(char *)((int)puVar4 + 6) == '\x04')) {
            pcVar5 = (code *)*puVar4;
            goto joined_r0x0c74061c;
          }
        }
      }
    }
    else {
      for (iVar3 = *(int *)*piRam2013bdbc; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        if (*(ushort *)(iVar3 + 0x74) == uVar1) {
          pcVar5 = *(code **)(iVar3 + 0x14);
joined_r0x0c74061c:
          if (pcVar5 != (code *)0x0) {
            puVar2 = (ushort *)func_0x0c780c54(6);
            *puVar2 = *param_3;
            uVar1 = param_3[1];
            puVar2[2] = 1;
            puVar2[1] = uVar1;
            (*pcVar5)(8);
          }
          break;
        }
      }
    }
  }
  func_0x0c780c60(param_3);
  return;
}


