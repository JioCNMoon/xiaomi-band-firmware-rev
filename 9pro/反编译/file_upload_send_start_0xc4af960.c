// file_upload_send_start @ 0xc4af960  (thumb)

undefined4 file_upload_send_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (param_1 < 2) {
    if (param_2 < 2) {
      if (((int)(uint)*(byte *)(param_1 + 0x200eae61) >> (param_2 & 0xff)) << 0x1f < 0) {
        iVar2 = param_1 * 0x3c;
        puVar6 = (undefined4 *)(iVar2 + 0x20095c68);
        uVar1 = func_0x0c4349d0();
        if (((*(char *)(iVar2 + 0x20095c78) == '\0') ||
            (puVar6 = (undefined4 *)(iVar2 + 0x20095c7c), *(char *)(iVar2 + 0x20095c8c) == '\0')) ||
           (puVar6 = (undefined4 *)(iVar2 + 0x20095c90), *(char *)(iVar2 + 0x20095ca0) == '\0')) {
          *(undefined1 *)(puVar6 + 4) = 1;
          *puVar6 = 0;
          puVar6[2] = param_4;
          puVar6[3] = param_3;
          iVar2 = *(int *)(param_1 * 4 + 0x20095c60);
          *(char *)(puVar6 + 1) = (char)param_2;
          if (iVar2 == 0) {
            *(undefined4 **)(param_1 * 4 + 0x20095c60) = puVar6;
            if (param_1 == 0) {
              uRam400000a0 = 4;
            }
            else {
              uRam400000a0 = 8;
            }
          }
          else {
            puVar3 = *(undefined4 **)(param_1 * 4 + 0x200eae9c);
            if (puVar3 == (undefined4 *)0x0) {
              *(undefined4 **)(param_1 * 4 + 0x200eae9c) = puVar6;
            }
            else {
              do {
                puVar4 = puVar3;
                puVar3 = (undefined4 *)*puVar4;
              } while (puVar3 != (undefined4 *)0x0);
              *puVar4 = puVar6;
            }
          }
          if ((*(char *)(param_1 + 0x200eae63) == '\0') &&
             (*(undefined1 *)(param_1 + 0x200eae63) = 1, cRam200eae60 == '\0')) {
            func_0x0c434818(0);
            cRam200eae60 = '\x01';
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xffffffff;
        }
        func_0x0c4347c8(uVar1);
      }
      else {
        uVar5 = 3;
      }
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


