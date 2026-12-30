// lvx_notification_trigger_other_cb @ 0xc422430  (thumb)

void lvx_notification_trigger_other_cb(void)

{
  undefined4 in_r3;
  
  if (iRam2010e9fc != 0) {
    return;
  }
  iRam2010e9fc = SCCWARC(0xb,&UNK_0c4e2145,0,in_r3,in_r3);
  return;
}


