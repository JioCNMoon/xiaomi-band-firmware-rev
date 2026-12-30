// FUN_0c7447e8 @ 0xc7447e8  (thumb)

void FUN_0c7447e8(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_3;
  iVar3 = iVar4 + param_2 * 4;
  if (*(int *)(iVar3 + 8) != 0) {
    *(undefined4 *)(iVar3 + 8) = 0;
    if (param_2 == 0) {
      if (*(char *)(iVar4 + 0x47) == '\x03') {
        FUN_0c7440b4(iVar4,0,*(ushort *)(iVar4 + 0x5e) & 2 | 0x1000);
        piVar1 = (int *)ctrl_data_init(4);
        *piVar1 = iVar4;
        uVar2 = FUN_0c72b410(*(undefined4 *)(iVar4 + 0xc),uRam2013bdbc,*(undefined2 *)(iVar4 + 0x3c)
                             ,1,&UNK_0c8047e9,piVar1,0x2cc80cb0,1);
        *(undefined1 *)(iVar4 + 0x5c) = 1;
        *(undefined4 *)(iVar4 + 0xc) = uVar2;
        *(undefined1 *)(iVar4 + 0x60) = 1;
      }
    }
    else {
      if (param_2 == 2) {
        FUN_0c744608(iVar4,0xa0);
        status_init(param_3);
        return;
      }
      if ((*(byte *)(iVar4 + 0x5c) < *(byte *)(iVar4 + 0x46)) || (*(byte *)(iVar4 + 0x46) == 0)) {
        if (*(char *)(iVar4 + 0x47) == '\x03') {
          FUN_0c7440b4(iVar4,0,*(ushort *)(iVar4 + 0x5e) & 2 | 0x1000);
          piVar1 = (int *)ctrl_data_init(4);
          *piVar1 = iVar4;
          uVar2 = FUN_0c72b410(*(undefined4 *)(iVar4 + 0xc),uRam2013bdbc,
                               *(undefined2 *)(iVar4 + 0x3c),1,&UNK_0c8047e9,piVar1,0x2cc80cb0,1);
          *(undefined4 *)(iVar4 + 0xc) = uVar2;
          *(char *)(iVar4 + 0x5c) = *(char *)(iVar4 + 0x5c) + '\x01';
        }
      }
      else {
        FUN_0c740a94(*(undefined4 *)(iVar4 + 0x18));
      }
    }
  }
  status_init(param_3);
  return;
}


