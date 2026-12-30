// FUN_0c77eec8 @ 0xc77eec8  (thumb)

void FUN_0c77eec8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  
  FUN_0c72ad28();
  cVar1 = *(char *)(param_2 + 0x10);
  if ((*(char *)(param_2 + 0xf) == '\x01') && (cVar1 == '\x01')) {
    cVar1 = '\x03';
    *(undefined1 *)(param_2 + 0x10) = 3;
  }
  FUN_0c7808f4(param_1,param_2,cVar1,param_3,param_4);
  if (*(char *)(param_2 + 0xf) == '\x04') {
    FUN_0c780874(param_2,(short)param_1[4],1);
  }
  if (((-1 < param_3 << 0x18) && ((int)((uint)*(ushort *)(param_2 + 10) << 0x17) < 0)) &&
     (*param_1 == 0)) {
    if ((char)param_1[5] == '\x03') {
      FUN_0c780334(param_1,0x53);
      *(undefined1 *)(param_1 + 5) = 4;
    }
    else {
      FUN_0c77ee10(param_1,5);
    }
  }
  status_init(param_2 + -8);
  return;
}


