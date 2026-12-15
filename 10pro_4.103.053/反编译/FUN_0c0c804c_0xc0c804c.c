// FUN_0c0c804c @ 0xc0c804c  (thumb)

/* WARNING: Possible PIC construction at 0x0c0c8016: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0c801a) */

void FUN_0c0c804c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0xe10) == '\x03') {
    if ((299 < *(ushort *)(param_1 + 0x966)) || (0x1df < *(ushort *)(param_1 + 0x96c))) {
      uVar2 = *(int *)(param_1 + 0xe0c) + 0x45 + (uint)(0x269b47ff < *(uint *)(param_1 + 0xe08));
      bVar5 = param_3 <= *(uint *)(param_1 + 0xe08) + 0xd964b800;
      if (uVar2 <= param_4 && (uint)bVar5 <= uVar2 - param_4) {
        *(uint *)(param_1 + 0xe00) = param_3;
        *(uint *)(param_1 + 0xe04) = param_4;
        *(undefined1 *)(param_1 + 0xe10) = 1;
        if (*(code **)(param_1 + 0xe14) != (code *)0x0) {
          (**(code **)(param_1 + 0xe14))(1,0xd964b800,(uVar2 - param_4) - (uint)!bVar5);
          uVar1 = func_0x0c0eec04(param_3,param_4,1000000000,0);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a4c49,(int)cRam2ce47c6a,0x200a4ac2,uVar1);
        }
        iVar3 = *(int *)(param_1 + 0xe8c);
        *(undefined4 *)(iVar3 + 0x140) = 1;
        *(undefined4 *)(iVar3 + 0x144) = 0;
        if ((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) {
          FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0xe,0,1,param_3,param_4,1,0);
        }
      }
    }
  }
  else if ((*(char *)(param_1 + 0xe10) == '\x01') && (0x29 < *(byte *)(param_1 + 0x95b))) {
    uVar2 = *(int *)(param_1 + 0xe04) + 4 + (uint)(0x57e837ff < *(uint *)(param_1 + 0xe00));
    bVar5 = param_3 <= *(uint *)(param_1 + 0xe00) + 0xa817c800;
    if (uVar2 <= param_4 && (uint)bVar5 <= uVar2 - param_4) {
      *(uint *)(param_1 + 0xe08) = param_3;
      *(uint *)(param_1 + 0xe0c) = param_4;
      pcVar4 = *(code **)(param_1 + 0xe14);
      *(undefined1 *)(param_1 + 0xe10) = 3;
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(3,0xa817c800,(uVar2 - param_4) - (uint)!bVar5,pcVar4,param_1,param_2,param_3,
                  param_4);
        uVar1 = func_0x0c0eec04(param_3,param_4,1000000000,0);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a4c58,(int)cRam2ce47c6a,0x200a4ac2,uVar1);
      }
      iVar3 = *(int *)(param_1 + 0xe8c);
      *(undefined4 *)(iVar3 + 0x140) = 0;
      *(undefined4 *)(iVar3 + 0x144) = 0;
      if ((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) {
        FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0xe,0,3,param_3,param_4,3,0);
      }
      if ((*(char *)(param_1 + 0xe38) == '\x01') && (*(char *)(param_1 + 0xe3a) == '\x05')) {
        FUN_0c0c7fa0();
        func_0x0c0eeacc(2,0x200a4ac2,0x200a4c36,(int)cRam2ce47c6a);
      }
      *(undefined1 *)(param_1 + 0xe44) = 0;
      *(undefined4 *)(param_1 + 0xe60) = 0;
      *(undefined4 *)(param_1 + 0xe64) = 0;
      *(undefined2 *)(param_1 + 0xe68) = 0;
      if (*(char *)(param_1 + 0xe39) != '\x03') {
        *(undefined4 *)(param_1 + 0xe58) = 0;
        *(undefined4 *)(param_1 + 0xe5c) = 0;
        *(undefined4 *)(param_1 + 0xe48) = 0;
        *(undefined4 *)(param_1 + 0xe4c) = 0;
      }
      FUN_0c561498(param_1 + 0xe18,0,0x20);
      return;
    }
  }
  return;
}


