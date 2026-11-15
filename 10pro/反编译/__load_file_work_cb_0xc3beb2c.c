// __load_file_work_cb @ 0xc3beb2c  (FUN_0c3a2658)

void __load_file_work_cb(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  cVar1 = *(char *)(param_2 + 0xa0);
  if (cVar1 == '\0') {
    func_0x0c130d20(7,0x2cb7b12c,0x2cb7aefc);
    if (*(char *)((int)param_1 + 0x9f) == '\0') {
      const_object_test_onDestroy(param_1);
      func_0x0c130d20(6,0x2cb7b13c,0x2cb7aefc,param_1[0x29],*(undefined1 *)((int)param_1 + 0x9e),0,
                      param_1[0x39],param_1[0x3a],param_1[0xd],param_1[0xe]);
    }
    if ((char)param_1[0x46] == '\x02') {
      *(undefined1 *)(param_1 + 0x46) = 3;
      func_0x0c361064(param_1,param_1[0xf]);
      func_0x0c130d20(6,0x2cb7b164,0x2cb7aefc,(char)param_1[0x46]);
    }
  }
  else if (cVar1 == '\x01') {
    if ((int)(uint)(param_1[0x3e] == 0) <= param_1[0x3f]) {
      __create_dir(param_1,0x13,2);
      *(undefined1 *)((int)param_1 + 0x9e) = 3;
      func_0x0c361064(param_1,param_1[0x10]);
    }
  }
  else if ((cVar1 == '\x03') && (iVar2 = func_0x0c39d68c(), *(char *)(iVar2 + 6) != '\x02')) {
    piVar3 = (int *)func_0x0c39d68c();
    uVar4 = (uint)*(byte *)(param_1 + 0x4b);
    iVar2 = *piVar3;
    iVar5 = param_1[0x4c];
    param_1[0x4d] = iVar2;
    uVar6 = (uint)*(byte *)(param_1 + 0x4e);
    func_0x0c130d20(6,0x2cb7b184,0x2cb7aefc,iVar2,uVar6,iVar5,uVar4);
    if ((param_1[0x4d] == 1) && ((char)param_1[0x4e] == '\0')) {
      iVar2 = param_1[0x4c];
      param_1[0x4c] = iVar2 + 1;
      if (iVar2 + 1 < 300) {
        return;
      }
      if ((char)param_1[0x4b] == '\0') {
        return;
      }
      iVar2 = func_0x0c39d68c();
      if (*(short *)(iVar2 + 4) == 6) {
        return;
      }
      func_0x0c130d20(6,0x2cb7b1a4,0x2cb7aefc,*(short *)(iVar2 + 4),uVar6,iVar5,uVar4);
      *(undefined1 *)(param_1 + 0x4b) = 0;
      (**(code **)(*param_1 + 0x14))(param_1,0,0);
      (**(code **)(*param_1 + 0x14))(param_1,0,2);
      if ((char)param_1[0x46] != '\x02') {
        return;
      }
      (**(code **)(*param_1 + 0x14))(param_1,0,3);
      return;
    }
    param_1[0x4c] = 0;
    if ((char)param_1[0x4b] == '\0') {
      iVar2 = func_0x0c39d68c();
      if (*(short *)(iVar2 + 4) != 6) {
        func_0x0c130d20(6,0x2cb7b1bc,0x2cb7aefc,*(short *)(iVar2 + 4),uVar6,iVar5,uVar4);
        *(undefined1 *)(param_1 + 0x4b) = 1;
        (**(code **)(*param_1 + 0x10))(param_1,0,0);
        (**(code **)(*param_1 + 0x10))(param_1,0,2);
        if ((char)param_1[0x46] == '\x02') {
          (**(code **)(*param_1 + 0x10))(param_1,0,3);
        }
      }
    }
  }
  return;
}


