// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5b7431  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level(int param_1,char *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (*param_2 == '\a') {
    cVar1 = param_2[8];
    if (cVar1 == '\x18') {
      iVar5 = 0;
      func_0x0ca4ef40(6,0,_DAT_0c5b75d8,_DAT_0c5b75c4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      uVar3 = _DAT_0c5b75c4;
      uVar2 = *(undefined2 *)(param_2 + 0x54);
      *(undefined2 *)(param_1 + 0xc) = uVar2;
      func_0x0ca4ef40(6,0,_DAT_0c5b75dc,uVar3,uVar2);
      uVar4 = _DAT_0c5b75e4;
      uVar3 = _DAT_0c5b75c4;
      if (*(short *)(param_1 + 0xc) != 0) {
        iVar7 = param_1;
        do {
          uVar6 = *(undefined4 *)(param_2 + iVar5 * 8 + 0x5a);
          *(undefined4 *)(iVar7 + 0xe) = *(undefined4 *)(param_2 + iVar5 * 8 + 0x56);
          *(undefined4 *)(iVar7 + 0x12) = uVar6;
          func_0x0ca4ef40(6,0,uVar4,uVar3,*(undefined1 *)(iVar7 + 0xe),*(undefined1 *)(iVar7 + 0xf))
          ;
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + 8;
        } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
    }
    else {
      if (cVar1 != '\x19') {
        func_0x0ca4ef40(3,0,_DAT_0c5b75d4,_DAT_0c5b75c4,cVar1);
        return;
      }
      func_0x0ca4ef40(6,0,_DAT_0c5b75cc,_DAT_0c5b75c4);
      uStack_50 = (uint)*(byte *)(param_1 + 0x28);
      if (uStack_50 == 0) {
        *(undefined1 *)(param_1 + 0x28) = 1;
        uStack_4c = uStack_50;
        uStack_48 = uStack_50;
        uStack_44 = uStack_50;
        func_0x0ca61a5c(1,&uStack_50);
        uStack_68 = uStack_50;
        uStack_64 = uStack_4c;
        func_0x0ca52f8c(&uStack_68,&uStack_50);
        *(uint *)(param_1 + 0x24) = (iStack_3c + 0x76c) * 10000 + iStack_40 * 100 + 100 + uStack_44;
        uStack_5c = *(undefined4 *)(param_2 + 0x68);
        uStack_58 = *(undefined4 *)(param_2 + 0x6c);
        uStack_54 = *(undefined4 *)(param_2 + 0x70);
        iVar5 = func_0x0c5b71fc(param_1,&uStack_5c);
        if (iVar5 != 0) {
          func_0x0ca4ef40(3,0,_DAT_0c5b75e0,_DAT_0c5b75c4);
        }
        func_0x0ca4ef40(6,0,_DAT_0c5b75d0,_DAT_0c5b75c4,*(undefined4 *)(param_1 + 0x24),
                        *(undefined1 *)(param_1 + 0x28));
      }
    }
  }
  else if (((*param_2 == '\x02') && (param_2[8] == '\x12')) && (param_2[9] == '\f')) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    func_0x0ca61a5c(1,&uStack_50);
    func_0x0ca4ef40(6,0,_DAT_0c5b75c8,_DAT_0c5b75c4,1);
  }
  return;
}


